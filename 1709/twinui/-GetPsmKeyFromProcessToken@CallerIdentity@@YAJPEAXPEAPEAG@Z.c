/*
 * XREFs of ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18049152C
 * Callers:
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180491444 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E660 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801B3190 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessToken(void *hToken, wchar_t **ppszPsmKey)
{
  NTSTATUS KeyFromToken; // eax
  signed int v4; // eax
  void *v5; // rcx
  int v6; // ebx
  unsigned __int64 v7; // rdi
  unsigned int cbPsmKey[4]; // [rsp+40h] [rbp-208h] BYREF
  wchar_t szPsmKey[232]; // [rsp+50h] [rbp-1F8h] BYREF

  cbPsmKey[0] = 464;
  *ppszPsmKey = 0LL;
  KeyFromToken = PsmGetKeyFromToken(hToken, szPsmKey, cbPsmKey, 0LL);
  v4 = RtlNtStatusToDosError(KeyFromToken);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( szPsmKey[v7] );
    *ppszPsmKey = 0LL;
    if ( v7 + 1 < v7 )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v5, 0, v7 + 1, ppszPsmKey);
      if ( v6 >= 0 )
        StringCchCopyNExW(*ppszPsmKey, v7 + 1, szPsmKey, v7);
    }
  }
  return (unsigned int)v6;
}

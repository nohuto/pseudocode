/*
 * XREFs of ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18031FCC0
 * Callers:
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18031D6E4 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     ?_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z @ 0x180322FE8 (-_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800E7220 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 */

__int64 __fastcall StringFromHgidWithoutBraces(const struct _GUID *a1, char **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-88h]
  unsigned __int64 v9; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 v10; // [rsp+40h] [rbp-68h] BYREF
  WCHAR v11[39]; // [rsp+42h] [rbp-66h] BYREF

  *a2 = 0LL;
  result = SHStringFromGUIDW(a1, &v10, 39LL);
  if ( (int)result >= 0 )
  {
    result = StringCchLengthW(&v10, 0x27uLL, &v9);
    if ( (int)result >= 0 )
    {
      v6 = 2 * v9 - 2;
      if ( v6 >= 0x4E )
        _report_rangecheckfailure();
      *(WCHAR *)((char *)&v11[-1] + v6) = 0;
      v7 = -1LL;
      do
        ++v7;
      while ( v11[v7] );
      return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v11, v7, v8, a2);
    }
  }
  return result;
}

/*
 * XREFs of NlsGetACPFromLocale @ 0x180036010
 * Callers:
 *     GetLocaleInfoA @ 0x18003A290 (GetLocaleInfoA.c)
 *     GetStringTypeA @ 0x180051310 (GetStringTypeA.c)
 *     GetDateFormatA @ 0x180075A10 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x180079660 (GetTimeFormatA.c)
 *     LCMapStringA @ 0x1800A3290 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A6770 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetCPHashNode @ 0x180035E80 (GetCPHashNode.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 */

__int64 __fastcall NlsGetACPFromLocale(int a1, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( (a2 & 0x60000000) != 0 )
    return gpACPHashN;
  v2 = NlsValidateLocale(&v5, 0LL);
  if ( !v2 )
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
  v3 = *(_QWORD *)(v2 + 32);
  if ( !*(_WORD *)(v3 + 110) )
    return gpACPHashN;
  if ( (unsigned int)GetCPHashNode(*(unsigned __int16 *)(v3 + 110), &v6) )
  {
    if ( !v6 )
      SetLastError_0(0x57u);
  }
  return v6;
}

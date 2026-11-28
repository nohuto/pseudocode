/*
 * XREFs of NlsGetACPFromLocale @ 0x180027E70
 * Callers:
 *     GetStringTypeA @ 0x180004D30 (GetStringTypeA.c)
 *     GetLocaleInfoA @ 0x180027BB0 (GetLocaleInfoA.c)
 *     GetDateFormatA @ 0x180082730 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x180085E70 (GetTimeFormatA.c)
 *     LCMapStringA @ 0x1800B4D70 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B8D50 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     GetCPHashNode @ 0x180027CD0 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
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

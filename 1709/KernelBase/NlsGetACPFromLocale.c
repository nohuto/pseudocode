/*
 * XREFs of NlsGetACPFromLocale @ 0x180030CB0
 * Callers:
 *     GetLocaleInfoA @ 0x180030B90 (GetLocaleInfoA.c)
 *     GetDateFormatA @ 0x18007EAF0 (GetDateFormatA.c)
 *     GetStringTypeA @ 0x1800B71B0 (GetStringTypeA.c)
 *     LCMapStringA @ 0x1800B72B0 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800BB3F0 (NlsDispatchAnsiEnumProc.c)
 *     GetTimeFormatA @ 0x1800C0340 (GetTimeFormatA.c)
 * Callees:
 *     GetCPHashNode @ 0x180030D30 (GetCPHashNode.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall NlsGetACPFromLocale(int a1, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h]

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
  if ( (unsigned int)GetCPHashNode(*(unsigned __int16 *)(v3 + 110)) )
  {
    if ( !v6 )
      SetLastError_0(0x57u);
  }
  return v6;
}

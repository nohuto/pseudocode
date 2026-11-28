/*
 * XREFs of WPP_SF_lSl @ 0x1C0157078
 * Callers:
 *     EQoSpPolicyParseAppName @ 0x1C01F4BB0 (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseDSCP @ 0x1C01F4F2C (EQoSpPolicyParseDSCP.c)
 *     EQoSpPolicyParseIPPrefix @ 0x1C01F5418 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpPolicyParseUrl @ 0x1C01F5CAC (EQoSpPolicyParseUrl.c)
 *     EQoSpProcessOnePolicy @ 0x1C01F648C (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_lSl(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5, ...)
{
  __int64 v7; // rcx
  __int64 v8; // rcx
  const wchar_t *v9; // rdx
  int v11; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v11 = a4;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = L"NULL";
  if ( a5 )
    v9 = a5;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           a2,
           &v11,
           4LL,
           v9,
           2 * v8,
           va,
           4LL,
           0LL);
}

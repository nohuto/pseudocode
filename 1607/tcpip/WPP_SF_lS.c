/*
 * XREFs of WPP_SF_lS @ 0x1C0156FE8
 * Callers:
 *     EQoSpPolicyParseAppName @ 0x1C01F4BB0 (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseDSCP @ 0x1C01F4F2C (EQoSpPolicyParseDSCP.c)
 *     EQoSpPolicyParseIP @ 0x1C01F514C (EQoSpPolicyParseIP.c)
 *     EQoSpPolicyParseIPPrefix @ 0x1C01F5418 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpPolicyParsePort @ 0x1C01F562C (EQoSpPolicyParsePort.c)
 *     EQoSpPolicyParseProtocol @ 0x1C01F5934 (EQoSpPolicyParseProtocol.c)
 *     EQoSpPolicyParseThrottle @ 0x1C01F5AAC (EQoSpPolicyParseThrottle.c)
 *     EQoSpPolicyParseUrl @ 0x1C01F5CAC (EQoSpPolicyParseUrl.c)
 *     EQoSpPolicyParseUrlRecursive @ 0x1C01F61EC (EQoSpPolicyParseUrlRecursive.c)
 *     EQoSpPolicyParseVersion @ 0x1C01F6250 (EQoSpPolicyParseVersion.c)
 *     EQoSpProcessOnePolicy @ 0x1C01F648C (EQoSpProcessOnePolicy.c)
 *     EQoSpRegistryQueryRoutine @ 0x1C01F6A40 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  __int64 v7; // rcx
  __int64 v8; // rcx
  const wchar_t *v9; // rdx
  int v11; // [rsp+78h] [rbp+20h] BYREF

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
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           a2,
           &v11,
           4LL,
           v9,
           2 * v8,
           0LL);
}

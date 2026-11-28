/*
 * XREFs of WPP_SF_lS @ 0x1C01642A4
 * Callers:
 *     EQoSpPolicyParseAppName @ 0x1C021D650 (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseDSCP @ 0x1C021D9C4 (EQoSpPolicyParseDSCP.c)
 *     EQoSpPolicyParseIP @ 0x1C021DBE8 (EQoSpPolicyParseIP.c)
 *     EQoSpPolicyParseIPPrefix @ 0x1C021DEBC (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpPolicyParsePort @ 0x1C021E0CC (EQoSpPolicyParsePort.c)
 *     EQoSpPolicyParseProtocol @ 0x1C021E3D8 (EQoSpPolicyParseProtocol.c)
 *     EQoSpPolicyParseThrottle @ 0x1C021E554 (EQoSpPolicyParseThrottle.c)
 *     EQoSpPolicyParseUrl @ 0x1C021E75C (EQoSpPolicyParseUrl.c)
 *     EQoSpPolicyParseUrlRecursive @ 0x1C021ECA0 (EQoSpPolicyParseUrlRecursive.c)
 *     EQoSpPolicyParseVersion @ 0x1C021ED08 (EQoSpPolicyParseVersion.c)
 *     EQoSpProcessOnePolicy @ 0x1C021EF40 (EQoSpProcessOnePolicy.c)
 *     EQoSpRegistryQueryRoutine @ 0x1C021F4F0 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  const wchar_t *v5; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  v5 = a5;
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
  if ( !a5 )
    v5 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           a2,
           &v10,
           4LL,
           v5,
           2 * v8,
           0LL);
}

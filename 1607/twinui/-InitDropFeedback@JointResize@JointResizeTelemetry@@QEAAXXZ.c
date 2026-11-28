/*
 * XREFs of ?InitDropFeedback@JointResize@JointResizeTelemetry@@QEAAXXZ @ 0x1803DB884
 * Callers:
 *     _lambda_78fba7cd9e081868e62ad6a7aad29956_::operator() @ 0x1803DAE6C (_lambda_78fba7cd9e081868e62ad6a7aad29956_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall JointResizeTelemetry::JointResize::InitDropFeedback(JointResizeTelemetry::JointResize *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x400000000000uLL) )
      TlgWrite(v3, &unk_18068F337, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}

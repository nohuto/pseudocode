/*
 * XREFs of ?SignalShutdown@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180102D60
 * Callers:
 *     _lambda_188711a3624339e5688a920e050c78e3_::operator() @ 0x180102178 (_lambda_188711a3624339e5688a920e050c78e3_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CLifetimeManager::SignalShutdown(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  void *v5; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v9 = 0;
    v7 = (char *)this + 840;
    v8 = 8;
    TlgWrite(v2, &unk_1801CD41C, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = (void *)*((_QWORD *)this + 105);
  if ( v5 )
    SetEvent(v5);
}

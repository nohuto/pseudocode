/*
 * XREFs of ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ACDF8
 * Callers:
 *     _lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator() @ 0x1800AC1C8 (_lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SignalShutdown(Microsoft::Diagnostics::LifetimeManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  void *v5; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  char *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
  {
    v9 = 0;
    v7 = (char *)this + 888;
    v8 = 8;
    TlgWrite(v2, &unk_1801E3D98, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = (void *)*((_QWORD *)this + 111);
  if ( v5 )
    SetEvent(v5);
}

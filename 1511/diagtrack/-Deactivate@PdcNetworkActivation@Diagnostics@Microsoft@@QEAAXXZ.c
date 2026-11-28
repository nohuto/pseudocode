/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180068930
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BBE8 (--1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800691E0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     PdcActivationClientActivityRequest @ 0x18001EA14 (PdcActivationClientActivityRequest.c)
 *     ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800686FC (-LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        __int64 a2)
{
  __int64 v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(_QWORD *)this;
  if ( v3 && *((_BYTE *)this + 44) )
  {
    PdcActivationClientActivityRequest(v3, a2, 0);
    *((_BYTE *)this + 44) = 0;
    if ( hProvider > 5u )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012AB34, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    Microsoft::Diagnostics::PdcNetworkActivation::LogNetworkActivationEvent(this);
  }
}

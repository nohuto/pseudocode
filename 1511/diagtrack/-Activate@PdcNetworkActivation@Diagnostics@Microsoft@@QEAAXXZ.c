/*
 * XREFs of ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E9AC
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x18001F59C (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 * Callees:
 *     PdcActivationClientActivityRequest @ 0x18001EA14 (PdcActivationClientActivityRequest.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Activate(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)this;
  if ( v4 )
  {
    if ( !*((_BYTE *)this + 44) )
    {
      LOBYTE(a3) = 1;
      if ( (int)PdcActivationClientActivityRequest(v4, a2, a3) >= 0 )
      {
        *((_BYTE *)this + 44) = 1;
        if ( hProvider > 5u )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012AB63, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        *((_DWORD *)this + 10) = GetTickCount();
      }
    }
  }
}

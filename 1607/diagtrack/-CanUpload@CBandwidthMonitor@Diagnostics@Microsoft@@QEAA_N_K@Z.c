/*
 * XREFs of ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18008C484
 * Callers:
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@_NAEAUReadResult@23@AEA_N@Z @ 0x18000B31C (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800485DC (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18008C36C (-BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CBandwidthMonitor::CanUpload(
        Microsoft::Diagnostics::CBandwidthMonitor *this,
        unsigned __int64 a2)
{
  const GUID *v3; // r9
  __int64 v4; // rax
  bool v5; // dl
  bool v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  char *v10; // [rsp+60h] [rbp-9h]
  int v11; // [rsp+68h] [rbp-1h]
  int v12; // [rsp+6Ch] [rbp+3h]
  char *v13; // [rsp+70h] [rbp+7h]
  int v14; // [rsp+78h] [rbp+Fh]
  int v15; // [rsp+7Ch] [rbp+13h]
  __int64 *v16; // [rsp+80h] [rbp+17h]
  int v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+8Ch] [rbp+23h]
  unsigned __int64 *v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+98h] [rbp+2Fh]
  int v21; // [rsp+9Ch] [rbp+33h]
  bool *v22; // [rsp+A0h] [rbp+37h]
  int v23; // [rsp+A8h] [rbp+3Fh]
  int v24; // [rsp+ACh] [rbp+43h]
  unsigned __int64 v25; // [rsp+D8h] [rbp+6Fh] BYREF

  v25 = a2;
  v8 = Microsoft::Diagnostics::CBandwidthMonitor::BytesUploadedSoFar(this);
  v4 = *((_QWORD *)this + 28);
  if ( !v4 )
    v4 = *(_QWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get((__int64)this + 64);
  v5 = v4 - v8 >= v25;
  v7 = v5;
  if ( (unsigned int)hProvider > 5
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v12 = 0;
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v10 = (char *)this + 232;
    v13 = (char *)this + 240;
    v16 = &v8;
    v19 = &v25;
    v22 = &v7;
    v11 = 8;
    v14 = 4;
    v17 = 8;
    v20 = 8;
    v23 = 1;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016AA6F,
      (LPCGUID)0x100000,
      v3,
      7u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    return v7;
  }
  return v5;
}

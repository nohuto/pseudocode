/*
 * XREFs of ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18005D760
 * Callers:
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x180058CE8 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180140218 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18005D664 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180093AA4 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::BandwidthMonitor::CanUpload(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10
  const GUID *v6; // r9
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  __int64 v9; // rax
  bool v11; // [rsp+30h] [rbp-59h] BYREF
  const GUID *v12; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-41h] BYREF
  char pData[32]; // [rsp+50h] [rbp-39h] BYREF
  char *v16; // [rsp+70h] [rbp-19h]
  int v17; // [rsp+78h] [rbp-11h]
  int v18; // [rsp+7Ch] [rbp-Dh]
  char *v19; // [rsp+80h] [rbp-9h]
  int v20; // [rsp+88h] [rbp-1h]
  int v21; // [rsp+8Ch] [rbp+3h]
  unsigned __int64 *v22; // [rsp+90h] [rbp+7h]
  int v23; // [rsp+98h] [rbp+Fh]
  int v24; // [rsp+9Ch] [rbp+13h]
  const GUID **v25; // [rsp+A0h] [rbp+17h]
  int v26; // [rsp+A8h] [rbp+1Fh]
  int v27; // [rsp+ACh] [rbp+23h]
  unsigned __int64 *v28; // [rsp+B0h] [rbp+27h]
  int v29; // [rsp+B8h] [rbp+2Fh]
  int v30; // [rsp+BCh] [rbp+33h]
  bool *v31; // [rsp+C0h] [rbp+37h]
  int v32; // [rsp+C8h] [rbp+3Fh]
  int v33; // [rsp+CCh] [rbp+43h]

  v13 = a2;
  v12 = Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  v3 = *((_QWORD *)this + 40);
  v14 = v3;
  if ( !v3 )
  {
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((char *)this + 72);
    v14 = v3;
  }
  if ( v3 <= (unsigned __int64)v12 )
    v4 = 0LL;
  else
    v4 = v3 - (_QWORD)v12;
  v5 = v13;
  LOBYTE(v6) = v4 >= v13;
  v11 = v4 >= v13;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v16 = (char *)this + 328;
    v19 = (char *)this + 336;
    v22 = &v14;
    v25 = &v12;
    v28 = &v13;
    v31 = &v11;
    v17 = 8;
    v20 = 4;
    v23 = 8;
    v26 = 8;
    v29 = 8;
    v32 = 1;
    TlgWrite(v7, &unk_1801DF0B3, v8, v6, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    LOBYTE(v6) = v11;
    v5 = v13;
  }
  if ( *((_BYTE *)this + 8) != (_BYTE)v6 )
  {
    v9 = *(_QWORD *)this;
    *((_BYTE *)this + 8) = (_BYTE)v6;
    (*(void (__fastcall **)(Microsoft::Diagnostics::BandwidthMonitor *, unsigned __int64))(v9 + 16))(this, v5);
  }
  return *((_BYTE *)this + 8);
}

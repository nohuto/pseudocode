/*
 * XREFs of ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800D87E0
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CanUpload@CTenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801603B4 (-CanUpload@CTenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18006F45C (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800D86E4 (-BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CBandwidthMonitor::CanUpload(
        Microsoft::Diagnostics::CBandwidthMonitor *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  const GUID *v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  bool v9; // [rsp+30h] [rbp-69h] BYREF
  const GUID *v10; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-59h] BYREF
  char pData[32]; // [rsp+50h] [rbp-49h] BYREF
  char *v13; // [rsp+70h] [rbp-29h]
  int v14; // [rsp+78h] [rbp-21h]
  int v15; // [rsp+7Ch] [rbp-1Dh]
  char *v16; // [rsp+80h] [rbp-19h]
  int v17; // [rsp+88h] [rbp-11h]
  int v18; // [rsp+8Ch] [rbp-Dh]
  unsigned __int64 *v19; // [rsp+90h] [rbp-9h]
  int v20; // [rsp+98h] [rbp-1h]
  int v21; // [rsp+9Ch] [rbp+3h]
  const GUID **v22; // [rsp+A0h] [rbp+7h]
  int v23; // [rsp+A8h] [rbp+Fh]
  int v24; // [rsp+ACh] [rbp+13h]
  unsigned __int64 *v25; // [rsp+B0h] [rbp+17h]
  int v26; // [rsp+B8h] [rbp+1Fh]
  int v27; // [rsp+BCh] [rbp+23h]
  bool *v28; // [rsp+C0h] [rbp+27h]
  int v29; // [rsp+C8h] [rbp+2Fh]
  int v30; // [rsp+CCh] [rbp+33h]
  unsigned __int64 v31; // [rsp+108h] [rbp+6Fh] BYREF

  v31 = a2;
  v10 = Microsoft::Diagnostics::CBandwidthMonitor::BytesUploadedSoFar(this);
  v3 = *((_QWORD *)this + 39);
  v11 = v3;
  if ( !v3 )
  {
    v3 = Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get((__int64)this + 64);
    v11 = v3;
  }
  if ( v3 <= (unsigned __int64)v10 )
    v4 = 0LL;
  else
    v4 = v3 - (_QWORD)v10;
  LOBYTE(v5) = v4 >= v31;
  v9 = v4 >= v31;
  if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v13 = (char *)this + 320;
    v16 = (char *)this + 328;
    v19 = &v11;
    v22 = &v10;
    v25 = &v31;
    v28 = &v9;
    v14 = 8;
    v17 = 4;
    v20 = 8;
    v23 = 8;
    v26 = 8;
    v29 = 1;
    TlgWrite(v6, &unk_1801C877A, v7, v5, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    LOBYTE(v5) = v9;
  }
  return (char)v5;
}

/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008C8A8
 * Callers:
 *     ?BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18008C36C (-BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18008C7B0 (-RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _lambda_a32d11f31f32a1840f7f8c5d7117c49d_::operator() @ 0x18008C260 (_lambda_a32d11f31f32a1840f7f8c5d7117c49d_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::CBandwidthMonitor::UpdateMovingWindowToCurrentDay(
        Microsoft::Diagnostics::CBandwidthMonitor *this)
{
  const GUID *v2; // r9
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // r8
  const GUID *v7; // r9
  unsigned __int64 v8; // [rsp+30h] [rbp-39h] BYREF
  __int128 SystemTimeAsFileTime; // [rsp+38h] [rbp-31h] BYREF
  GUID pActivityId; // [rsp+48h] [rbp-21h] BYREF
  char v11; // [rsp+58h] [rbp-11h]
  _BYTE pData[32]; // [rsp+60h] [rbp-9h] BYREF
  char *v13; // [rsp+80h] [rbp+17h]
  int v14; // [rsp+88h] [rbp+1Fh]
  int v15; // [rsp+8Ch] [rbp+23h]
  char *v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+98h] [rbp+2Fh]
  int v18; // [rsp+9Ch] [rbp+33h]
  unsigned __int64 *v19; // [rsp+A0h] [rbp+37h]
  int v20; // [rsp+A8h] [rbp+3Fh]
  int v21; // [rsp+ACh] [rbp+43h]

  GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime;
  v8 = SystemTimeAsFileTime;
  if ( (unsigned int)hProvider > 5
    && (qword_1801CD860 & 0x1000000) != 0
    && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
  {
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v13 = (char *)this + 232;
    v16 = (char *)this + 240;
    v19 = &v8;
    v14 = 8;
    v17 = 4;
    v20 = 8;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016AB58,
      (LPCGUID)0x1000000,
      v2,
      5u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    v3 = v8;
  }
  if ( *((_QWORD *)this + 29) + 864000000000LL <= v3 )
  {
    do
    {
      *((_QWORD *)this + 29) += 864000000000LL;
      v4 = (unsigned int)(*((_DWORD *)this + 60) + 1)
         % (unsigned __int64)((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 3);
      *((_DWORD *)this + 60) = v4;
      *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * (unsigned int)v4) = 0LL;
    }
    while ( *((_QWORD *)this + 29) + 864000000000LL <= v8 );
  }
  *(_QWORD *)&SystemTimeAsFileTime = this;
  *((_QWORD *)&SystemTimeAsFileTime + 1) = &v8;
  wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)&pActivityId, &SystemTimeAsFileTime);
  if ( v11 )
  {
    v11 = 0;
    lambda_a32d11f31f32a1840f7f8c5d7117c49d_::operator()(&pActivityId, v5, v6, v7);
  }
}

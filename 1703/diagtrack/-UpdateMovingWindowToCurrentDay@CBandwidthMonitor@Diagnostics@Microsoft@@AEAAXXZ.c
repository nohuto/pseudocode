/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D8BF0
 * Callers:
 *     ?BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800D86E4 (-BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800D8AF0 (-RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _lambda_778cad3ee480a5c90bf98d17e0cfc581_::operator() @ 0x1800D85FC (_lambda_778cad3ee480a5c90bf98d17e0cfc581_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::CBandwidthMonitor::UpdateMovingWindowToCurrentDay(
        Microsoft::Diagnostics::CBandwidthMonitor *this)
{
  const GUID *v2; // r9
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // [rsp+30h] [rbp-49h] BYREF
  __int128 SystemTimeAsFileTime; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v8[16]; // [rsp+48h] [rbp-31h] BYREF
  char v9; // [rsp+58h] [rbp-21h]
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  char *v11; // [rsp+80h] [rbp+7h]
  int v12; // [rsp+88h] [rbp+Fh]
  int v13; // [rsp+8Ch] [rbp+13h]
  char *v14; // [rsp+90h] [rbp+17h]
  int v15; // [rsp+98h] [rbp+1Fh]
  int v16; // [rsp+9Ch] [rbp+23h]
  unsigned __int64 *v17; // [rsp+A0h] [rbp+27h]
  int v18; // [rsp+A8h] [rbp+2Fh]
  int v19; // [rsp+ACh] [rbp+33h]

  GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime);
  v2 = (const GUID *)SystemTimeAsFileTime;
  v6 = SystemTimeAsFileTime;
  if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v13 = 0;
    v16 = 0;
    v19 = 0;
    v11 = (char *)this + 320;
    v14 = (char *)this + 328;
    v17 = &v6;
    v12 = 8;
    v15 = 4;
    v18 = 8;
    TlgWrite(v3, &unk_1801C8871, v4, v2, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    v2 = (const GUID *)v6;
  }
  if ( *((_QWORD *)this + 40) + 864000000000LL <= (unsigned __int64)v2 )
  {
    do
    {
      *((_QWORD *)this + 40) += 864000000000LL;
      v5 = (unsigned int)(*((_DWORD *)this + 82) + 1)
         % (unsigned __int64)((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 3);
      *((_DWORD *)this + 82) = v5;
      *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * (unsigned int)v5) = 0LL;
    }
    while ( *((_QWORD *)this + 40) + 864000000000LL <= v6 );
  }
  *(_QWORD *)&SystemTimeAsFileTime = this;
  *((_QWORD *)&SystemTimeAsFileTime + 1) = &v6;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v8, &SystemTimeAsFileTime);
  if ( v9 )
  {
    v9 = 0;
    lambda_778cad3ee480a5c90bf98d17e0cfc581_::operator()();
  }
}

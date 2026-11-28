/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005E23C
 * Callers:
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18005D664 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18005DB80 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     _lambda_7754e10cb9eabc1438f1024448bcf153_::operator() @ 0x18005D57C (_lambda_7754e10cb9eabc1438f1024448bcf153_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  const GUID *v2; // r9
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // [rsp+30h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+38h] [rbp-21h] BYREF
  char v8; // [rsp+48h] [rbp-11h]
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  char *v10; // [rsp+70h] [rbp+17h]
  int v11; // [rsp+78h] [rbp+1Fh]
  int v12; // [rsp+7Ch] [rbp+23h]
  char *v13; // [rsp+80h] [rbp+27h]
  int v14; // [rsp+88h] [rbp+2Fh]
  int v15; // [rsp+8Ch] [rbp+33h]
  unsigned __int64 *v16; // [rsp+90h] [rbp+37h]
  int v17; // [rsp+98h] [rbp+3Fh]
  int v18; // [rsp+9Ch] [rbp+43h]

  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v2 = (const GUID *)SystemTimeAsFileTime[0];
  v6 = (unsigned __int64)SystemTimeAsFileTime[0];
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v12 = 0;
    v15 = 0;
    v18 = 0;
    v10 = (char *)this + 328;
    v13 = (char *)this + 336;
    v16 = &v6;
    v11 = 8;
    v14 = 4;
    v17 = 8;
    TlgWrite(v3, &unk_1801DF1AA, v4, v2, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    v2 = (const GUID *)v6;
  }
  if ( *((_QWORD *)this + 41) + 864000000000LL <= (unsigned __int64)v2 )
  {
    do
    {
      *((_QWORD *)this + 41) += 864000000000LL;
      v5 = (unsigned int)(*((_DWORD *)this + 84) + 1)
         % (unsigned __int64)((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 3);
      *((_DWORD *)this + 84) = v5;
      *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v5) = 0LL;
    }
    while ( *((_QWORD *)this + 41) + 864000000000LL <= v6 );
  }
  SystemTimeAsFileTime[0] = (_FILETIME)this;
  SystemTimeAsFileTime[1] = (_FILETIME)&v6;
  v8 = 0;
  lambda_7754e10cb9eabc1438f1024448bcf153_::operator()();
}

/*
 * XREFs of ?BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800D86E4
 * Callers:
 *     ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800D87E0 (-CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800D8920 (-OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D8BF0 (-UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

const GUID *__fastcall Microsoft::Diagnostics::CBandwidthMonitor::BytesUploadedSoFar(
        Microsoft::Diagnostics::CBandwidthMonitor *this)
{
  _QWORD *v2; // rax
  const GUID *v3; // r9
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v9; // [rsp+30h] [rbp-29h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  char *v11; // [rsp+60h] [rbp+7h]
  __int64 v12; // [rsp+68h] [rbp+Fh]
  char *v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  const GUID **v15; // [rsp+80h] [rbp+27h]
  __int64 v16; // [rsp+88h] [rbp+2Fh]

  Microsoft::Diagnostics::CBandwidthMonitor::UpdateMovingWindowToCurrentDay(this);
  v2 = (_QWORD *)*((_QWORD *)this + 5);
  v3 = 0LL;
  v4 = 0LL;
  v5 = (unsigned __int64)(*((_QWORD *)this + 6) - (_QWORD)v2 + 7LL) >> 3;
  if ( (unsigned __int64)v2 > *((_QWORD *)this + 6) )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      v3 = (const GUID *)((char *)v3 + *v2);
      ++v4;
      ++v2;
    }
    while ( v4 != v5 );
  }
  v9 = v3;
  if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v12 = 8LL;
    v11 = (char *)this + 320;
    v13 = (char *)this + 328;
    v15 = &v9;
    v14 = 4LL;
    v16 = 8LL;
    TlgWrite(v6, &unk_1801C880B, v7, v3, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    return v9;
  }
  return v3;
}

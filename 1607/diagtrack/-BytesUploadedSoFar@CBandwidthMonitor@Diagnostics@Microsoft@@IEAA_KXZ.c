/*
 * XREFs of ?BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18008C36C
 * Callers:
 *     ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18008C484 (-CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18008C5C0 (-OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008C8A8 (-UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CBandwidthMonitor::BytesUploadedSoFar(
        Microsoft::Diagnostics::CBandwidthMonitor *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  const GUID *v4; // r9
  unsigned __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  char *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  __int64 *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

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
      v3 += *v2;
      v4 = (const GUID *)((char *)v4 + 1);
      ++v2;
    }
    while ( v4 != (const GUID *)v5 );
  }
  v7 = v3;
  if ( (unsigned int)hProvider > 5
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v10 = 8LL;
    v9 = (char *)this + 232;
    v11 = (char *)this + 240;
    v13 = &v7;
    v12 = 4LL;
    v14 = 8LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016AAF2,
      (LPCGUID)0x100000,
      v4,
      5u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    return v7;
  }
  return v3;
}

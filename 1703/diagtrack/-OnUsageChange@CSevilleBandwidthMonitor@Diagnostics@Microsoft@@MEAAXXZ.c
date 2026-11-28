/*
 * XREFs of ?OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800D8920
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18006F45C (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z @ 0x1800D853C (--$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z.c)
 *     ?BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800D86E4 (-BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     Template_xxqqq @ 0x1800D8D50 (Template_xxqqq.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSevilleBandwidthMonitor::OnUsageChange(
        Microsoft::Diagnostics::CSevilleBandwidthMonitor *this)
{
  int v2; // eax
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  _DWORD *v6; // rbx
  int v7; // edx
  int v8; // ecx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  int v12; // [rsp+48h] [rbp-69h] BYREF
  int v13; // [rsp+4Ch] [rbp-65h] BYREF
  const GUID *v14; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-59h] BYREF
  _Mtx_t v16; // [rsp+60h] [rbp-51h]
  __int64 v17; // [rsp+68h] [rbp-49h]
  char pData[32]; // [rsp+78h] [rbp-39h] BYREF
  const GUID **v19; // [rsp+98h] [rbp-19h]
  int v20; // [rsp+A0h] [rbp-11h]
  int v21; // [rsp+A4h] [rbp-Dh]
  unsigned __int64 *v22; // [rsp+A8h] [rbp-9h]
  int v23; // [rsp+B0h] [rbp-1h]
  int v24; // [rsp+B4h] [rbp+3h]
  int *v25; // [rsp+B8h] [rbp+7h]
  int v26; // [rsp+C0h] [rbp+Fh]
  int v27; // [rsp+C4h] [rbp+13h]
  int *v28; // [rsp+C8h] [rbp+17h]
  int v29; // [rsp+D0h] [rbp+1Fh]
  int v30; // [rsp+D4h] [rbp+23h]
  _DWORD *v31; // [rsp+D8h] [rbp+27h]
  int v32; // [rsp+E0h] [rbp+2Fh]
  int v33; // [rsp+E4h] [rbp+33h]

  v17 = -2LL;
  v16 = (Microsoft::Diagnostics::CSevilleBandwidthMonitor *)((char *)this + 336);
  v2 = _Mtx_lock((Microsoft::Diagnostics::CSevilleBandwidthMonitor *)((char *)this + 336));
  if ( v2 )
    std::_Throw_C_error(v2);
  v14 = Microsoft::Diagnostics::CBandwidthMonitor::BytesUploadedSoFar(this);
  v3 = *((_QWORD *)this + 39);
  if ( !v3 )
    v3 = Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get((__int64)this + 64);
  v15 = v3;
  v4 = 0LL;
  v12 = 0;
  v13 = 100;
  if ( v3 )
  {
    v5 = 100 * (__int64)v14 / v3;
    v13 = v5;
    if ( (unsigned int)v5 < 5 )
      goto LABEL_11;
    do
    {
      if ( (unsigned int)v4 >= 0xD )
        break;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v5 >= dword_1801D4C48[v4] );
  }
  else
  {
    v4 = 13LL;
  }
  v12 = v4;
LABEL_11:
  v6 = (_DWORD *)((char *)this + 416);
  if ( (_DWORD)v4 != *v6 )
  {
    wil::wnf_publish<unsigned long>(v4, &v13);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      Template_xxqqq(v8, v7, (_DWORD)v14, v15, v13, v12, *v6);
    if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v19 = &v14;
      v20 = 8;
      v21 = 0;
      v22 = &v15;
      v23 = 8;
      v24 = 0;
      v25 = &v13;
      v26 = 4;
      v27 = 0;
      v28 = &v12;
      v29 = 4;
      v30 = 0;
      v31 = v6;
      v32 = 4;
      v33 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8630, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *v6 = v12;
  }
  v11 = _Mtx_unlock(v16);
  if ( v11 )
    std::_Throw_C_error(v11);
}

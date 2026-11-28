/*
 * XREFs of ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18005D9B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z @ 0x18005D178 (--$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18005D664 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     McTemplateU0xxqqq @ 0x18005E390 (McTemplateU0xxqqq.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180093AA4 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::OnUsageChange(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this)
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
  int v12; // [rsp+48h] [rbp-59h] BYREF
  int v13; // [rsp+4Ch] [rbp-55h] BYREF
  const GUID *v14; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-49h] BYREF
  _Mtx_t v16; // [rsp+60h] [rbp-41h]
  __int64 v17; // [rsp+68h] [rbp-39h]
  char pData[32]; // [rsp+78h] [rbp-29h] BYREF
  const GUID **v19; // [rsp+98h] [rbp-9h]
  int v20; // [rsp+A0h] [rbp-1h]
  int v21; // [rsp+A4h] [rbp+3h]
  unsigned __int64 *v22; // [rsp+A8h] [rbp+7h]
  int v23; // [rsp+B0h] [rbp+Fh]
  int v24; // [rsp+B4h] [rbp+13h]
  int *v25; // [rsp+B8h] [rbp+17h]
  int v26; // [rsp+C0h] [rbp+1Fh]
  int v27; // [rsp+C4h] [rbp+23h]
  int *v28; // [rsp+C8h] [rbp+27h]
  int v29; // [rsp+D0h] [rbp+2Fh]
  int v30; // [rsp+D4h] [rbp+33h]
  _DWORD *v31; // [rsp+D8h] [rbp+37h]
  int v32; // [rsp+E0h] [rbp+3Fh]
  int v33; // [rsp+E4h] [rbp+43h]

  v17 = -2LL;
  v16 = (Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 344);
  v2 = _Mtx_lock((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 344));
  if ( v2 )
    std::_Throw_C_error(v2);
  v14 = Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  v3 = *((_QWORD *)this + 40);
  if ( !v3 )
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((char *)this + 72);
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
    while ( (unsigned int)v5 >= dword_1801EF168[v4] );
  }
  else
  {
    v4 = 13LL;
  }
  v12 = v4;
LABEL_11:
  v6 = (_DWORD *)((char *)this + 424);
  if ( (_DWORD)v4 != *v6 )
  {
    wil::wnf_publish<unsigned long>(v4, &v13);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0xxqqq(v8, v7, (_DWORD)v14, v15, v13, v12, *v6);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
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
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DEF69, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *v6 = v12;
  }
  v11 = _Mtx_unlock(v16);
  if ( v11 )
    std::_Throw_C_error(v11);
}

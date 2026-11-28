/*
 * XREFs of ?OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18008C5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800485DC (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z @ 0x18008C18C (--$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z.c)
 *     ?BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18008C36C (-BytesUploadedSoFar@CBandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     Template_xxqqq @ 0x18008CA24 (Template_xxqqq.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSevilleBandwidthMonitor::OnUsageChange(
        Microsoft::Diagnostics::CSevilleBandwidthMonitor *this)
{
  unsigned int v2; // eax
  unsigned __int64 v3; // rcx
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  _DWORD *v6; // rbx
  int v7; // edx
  int v8; // ecx
  const GUID *v9; // r8
  const GUID *v10; // r9
  unsigned int v11; // eax
  int v12; // [rsp+48h] [rbp-59h] BYREF
  int v13; // [rsp+4Ch] [rbp-55h] BYREF
  __int64 v14; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-49h] BYREF
  _Mtx_t v16; // [rsp+60h] [rbp-41h]
  __int64 v17; // [rsp+68h] [rbp-39h]
  char pData[32]; // [rsp+78h] [rbp-29h] BYREF
  __int64 *v19; // [rsp+98h] [rbp-9h]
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
  v16 = (Microsoft::Diagnostics::CSevilleBandwidthMonitor *)((char *)this + 248);
  v2 = _Mtx_lock((Microsoft::Diagnostics::CSevilleBandwidthMonitor *)((char *)this + 248));
  std::_Check_C_return(v2);
  v14 = Microsoft::Diagnostics::CBandwidthMonitor::BytesUploadedSoFar(this);
  v3 = *((_QWORD *)this + 28);
  if ( !v3 )
    v3 = *(_QWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get((__int64)this + 64);
  v15 = v3;
  LODWORD(v4) = 0;
  v12 = 0;
  v13 = 100;
  if ( v3 )
  {
    v5 = 100 * v14 / v3;
    v13 = v5;
    if ( (unsigned int)v5 < 0x32 )
      goto LABEL_9;
    do
    {
      if ( (unsigned int)v4 >= 4 )
        break;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v5 >= *(_DWORD *)&a2_0[2 * v4] );
  }
  else
  {
    LODWORD(v4) = 4;
  }
  v12 = v4;
LABEL_9:
  v6 = (_DWORD *)((char *)this + 328);
  if ( (_DWORD)v4 != *v6 )
  {
    wil::wnf_publish<unsigned long>(v3, &v13);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      Template_xxqqq(v8, v7, v14, v15, v13, v12, *v6);
    if ( (unsigned int)hProvider > 5
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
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
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A925, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *v6 = v12;
  }
  v11 = _Mtx_unlock(v16);
  std::_Check_C_return(v11);
}

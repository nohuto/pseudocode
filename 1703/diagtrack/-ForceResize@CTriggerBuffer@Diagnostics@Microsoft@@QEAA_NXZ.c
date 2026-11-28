/*
 * XREFs of ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180029078
 * Callers:
 *     ?TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029C64 (-TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?UpdateThresholdIndex@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180066438 (-UpdateThresholdIndex@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180066618 (-UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CTriggerBuffer::ForceResize(Microsoft::Diagnostics::CTriggerBuffer *this)
{
  unsigned __int64 v2; // r9
  Microsoft::Diagnostics::CTriggerBufferMonitor *v3; // rcx
  int v4; // eax
  int v6; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  const GUID *v12; // r8
  const GUID *v13; // r9
  __int64 v14; // r10
  int v15; // eax
  const GUID *v16; // r8
  _Mtx_t v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v22[32]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v23; // [rsp+88h] [rbp-80h]
  int v24; // [rsp+90h] [rbp-78h]
  int v25; // [rsp+94h] [rbp-74h]
  char *v26; // [rsp+98h] [rbp-70h]
  int v27; // [rsp+A0h] [rbp-68h]
  int v28; // [rsp+A4h] [rbp-64h]
  unsigned __int64 *v29; // [rsp+A8h] [rbp-60h]
  int v30; // [rsp+B0h] [rbp-58h]
  int v31; // [rsp+B4h] [rbp-54h]
  _BYTE v32[32]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD *v33; // [rsp+E8h] [rbp-20h]
  int v34; // [rsp+F0h] [rbp-18h]
  int v35; // [rsp+F4h] [rbp-14h]
  char *v36; // [rsp+F8h] [rbp-10h]
  int v37; // [rsp+100h] [rbp-8h]
  int v38; // [rsp+104h] [rbp-4h]
  unsigned __int64 *v39; // [rsp+108h] [rbp+0h]
  int v40; // [rsp+110h] [rbp+8h]
  int v41; // [rsp+114h] [rbp+Ch]
  _BYTE pData[32]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v43[32]; // [rsp+148h] [rbp+40h] BYREF

  v21[1] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (Microsoft::Diagnostics::CTriggerBuffer *)((char *)this + 48));
  if ( *((_BYTE *)this + 152) )
  {
    v2 = *((_QWORD *)this + 18);
    if ( !v2 )
      v2 = 100LL;
    v19 = v2;
    if ( *((_QWORD *)this + 5) == v2 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D35F7, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)v43);
      if ( (_BYTE)v18 )
      {
        v11 = _Mtx_unlock(v17);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
      return 1;
    }
    if ( *((_QWORD *)this + 5) <= v2 || *((_QWORD *)this + 4) <= 75 * v2 / 0x64 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v21[0] = *((_QWORD *)this + 4);
        v33 = v21;
        v34 = 8;
        v35 = 0;
        v36 = (char *)this + 40;
        v37 = 8;
        v38 = 0;
        v39 = &v19;
        v40 = 8;
        v41 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D357E, v16, (LPCGUID)v2, 5u, (EVENT_DATA_DESCRIPTOR *)v32);
        v2 = v19;
      }
      *((_QWORD *)this + 5) = v2;
      v3 = (Microsoft::Diagnostics::CTriggerBufferMonitor *)*((_QWORD *)this + 17);
      if ( v3 )
      {
        Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateTriggerLimits(v3, v2);
        Microsoft::Diagnostics::CTriggerBufferMonitor::UpdateThresholdIndex(
          *((Microsoft::Diagnostics::CTriggerBufferMonitor **)this + 17),
          *((_DWORD *)this + 8));
      }
      if ( (_BYTE)v18 )
      {
        v4 = _Mtx_unlock(v17);
        if ( v4 )
          std::_Throw_C_error(v4);
      }
      return 1;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v20 = v14;
      v23 = &v20;
      v24 = 8;
      v25 = 0;
      v26 = (char *)this + 40;
      v27 = 8;
      v28 = 0;
      v29 = &v19;
      v30 = 8;
      v31 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D3528, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)v22);
    }
    if ( (_BYTE)v18 )
    {
      v15 = _Mtx_unlock(v17);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D35CB, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( (_BYTE)v18 )
    {
      v6 = _Mtx_unlock(v17);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
  }
  return 0;
}

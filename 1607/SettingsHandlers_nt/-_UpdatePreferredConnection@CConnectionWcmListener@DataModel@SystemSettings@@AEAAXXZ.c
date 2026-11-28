/*
 * XREFs of ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B021C
 * Callers:
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800AF2B0 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AFA30 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AFC88 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection(
        SystemSettings::DataModel::CConnectionWcmListener *this)
{
  SystemSettings::DataModel::CConnectionWcmListener *v1; // rsi
  _RTL_CRITICAL_SECTION *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  SystemSettings::DataModel::CConnectionWcmListener *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  DWORD v12; // [rsp+30h] [rbp-2C8h] BYREF
  _RTL_CRITICAL_SECTION *p_TlsValue; // [rsp+38h] [rbp-2C0h]
  int TlsValue; // [rsp+40h] [rbp-2B8h] BYREF
  SystemSettings::DataModel::CConnectionWcmListener *v15; // [rsp+48h] [rbp-2B0h]
  _RTL_CRITICAL_SECTION *v16[3]; // [rsp+50h] [rbp-2A8h] BYREF
  ATL::CAtlException *v17; // [rsp+68h] [rbp-290h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-288h] BYREF
  __int128 v19; // [rsp+80h] [rbp-278h] BYREF
  unsigned int v20[144]; // [rsp+90h] [rbp-268h] BYREF

  v16[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v1 = this;
  v15 = this;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v12 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    p_TlsValue = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * LODWORD(Value->DebugInfo);
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
      &asc_180391900[v5],
      v1);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = *((_QWORD *)v1 + 23);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v6 + 56LL))(*((_QWORD *)v1 + 23), v18);
    v7 = v18[0] - *(_QWORD *)&GUID_NULL.Data1;
    if ( v18[0] == *(_QWORD *)&GUID_NULL.Data1 )
      v7 = v18[1] - *(_QWORD *)GUID_NULL.Data4;
    if ( v7
      && (*(int (__fastcall **)(_QWORD, _QWORD *, __int128 *))(**((_QWORD **)v1 + 23) + 80LL))(
           *((_QWORD *)v1 + 23),
           v18,
           &v19) >= 0 )
    {
      SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v8, (struct WCM_INTERFACE_PROPERTIES *)&v19);
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v1 + 192, (__int64)v16);
      try
      {
        ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
          (__int64)v1 + 232,
          v20,
          &v19);
      }
      catch ( ATL::CAtlException *v17 )
      {
        if ( *(int *)v17 < 0
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v10 = (unsigned int)(5 * (LODWORD(p_TlsValue->DebugInfo) + 1));
          if ( (unsigned int)v10 > 0x1E1 )
            v11 = 0LL;
          else
            v11 = 479 - v10;
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            27,
            (unsigned int)&WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
            (unsigned int)&asc_180391900[v11],
            *(_DWORD *)v17);
        }
        Value = p_TlsValue;
        v1 = v15;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v16);
    }
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v9 = 5 * LODWORD(Value->DebugInfo);
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0x1Cu,
        &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0x1Cu,
        &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
        &asc_180391900[479LL - v9],
        v1);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
}

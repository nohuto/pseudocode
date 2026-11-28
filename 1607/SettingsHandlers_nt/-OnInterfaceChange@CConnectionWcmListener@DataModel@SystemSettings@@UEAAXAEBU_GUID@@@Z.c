/*
 * XREFs of ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AE990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@Z @ 0x1800ADCD8 (--$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@-$CSingletonHelper@UListenerCallbackEven.c)
 *     ?GetNextValue@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAAEAUWCM_INTERFACE_PROPERTIES@@AEAPEAU__POSITION@@@Z @ 0x1800AE214 (-GetNextValue@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_M.c)
 *     ?GetStartPosition@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBAPEAU__POSITION@@XZ @ 0x1800AE2F4 (-GetStartPosition@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_W.c)
 *     ?RemoveKey@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAA_NAEBW4_WCM_MEDIA_TYPE@@@Z @ 0x1800AF988 (-RemoveKey@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AFA30 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AFC88 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AFDB8 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 *     WPP_SF_sq_guid_ @ 0x1800B0740 (WPP_SF_sq_guid_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceChange(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  const struct _GUID *v2; // r12
  SystemSettings::DataModel::CConnectionWcmListener *v3; // r14
  int *Value; // rdi
  int *v5; // rbx
  PVOID *v6; // rcx
  __int64 v7; // r9
  SystemSettings::DataModel::CConnectionWcmListener *v8; // rcx
  char v9; // r15
  _QWORD *v10; // rcx
  _OWORD *NextValue; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rdx
  unsigned int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rcx
  DWORD v19; // [rsp+34h] [rbp-524h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-520h]
  int *v21; // [rsp+40h] [rbp-518h] BYREF
  int TlsValue; // [rsp+48h] [rbp-510h] BYREF
  __int64 StartPosition; // [rsp+50h] [rbp-508h] BYREF
  int *v24; // [rsp+58h] [rbp-500h]
  const struct _GUID *v25; // [rsp+60h] [rbp-4F8h]
  _RTL_CRITICAL_SECTION *v26[2]; // [rsp+68h] [rbp-4F0h] BYREF
  ATL::CAtlException *v27; // [rsp+78h] [rbp-4E0h] BYREF
  int v28; // [rsp+80h] [rbp-4D8h] BYREF
  _BYTE v29[16]; // [rsp+88h] [rbp-4D0h] BYREF
  _DWORD v30[142]; // [rsp+98h] [rbp-4C0h] BYREF
  _QWORD v31[2]; // [rsp+2D0h] [rbp-288h] BYREF
  _DWORD v32[144]; // [rsp+2E0h] [rbp-278h] BYREF

  v26[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v2 = a2;
  v3 = this;
  v21 = (int *)this;
  v25 = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = Value;
  v24 = Value;
  if ( Value )
    ++*Value;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    WPP_SF_sq_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (_BYTE)v3 + 88, (__int64)v2);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = *((_QWORD *)v3 + 2);
  if ( v7 )
  {
    if ( (*(int (__fastcall **)(_QWORD, const struct _GUID *, _BYTE *))(*(_QWORD *)v7 + 80LL))(
           *((_QWORD *)v3 + 2),
           v2,
           v29) >= 0 )
    {
      SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v8, (struct WCM_INTERFACE_PROPERTIES *)v29);
      v9 = 0;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v3 + 24, (__int64)v26);
      StartPosition = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetStartPosition((__int64 *)v3 + 8);
      while ( StartPosition )
      {
        NextValue = (_OWORD *)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNextValue(
                                (__int64)v3 + 64,
                                &StartPosition);
        v10 = v31;
        v12 = 4LL;
        do
        {
          *(_OWORD *)v10 = *NextValue;
          *((_OWORD *)v10 + 1) = NextValue[1];
          *((_OWORD *)v10 + 2) = NextValue[2];
          *((_OWORD *)v10 + 3) = NextValue[3];
          *((_OWORD *)v10 + 4) = NextValue[4];
          *((_OWORD *)v10 + 5) = NextValue[5];
          *((_OWORD *)v10 + 6) = NextValue[6];
          v10 += 16;
          *((_OWORD *)v10 - 1) = NextValue[7];
          NextValue += 8;
          --v12;
        }
        while ( v12 );
        *(_OWORD *)v10 = *NextValue;
        *((_OWORD *)v10 + 1) = NextValue[1];
        *((_OWORD *)v10 + 2) = NextValue[2];
        *((_OWORD *)v10 + 3) = NextValue[3];
        v10[8] = *((_QWORD *)NextValue + 8);
        v13 = v31[0] - *(_QWORD *)&v2->Data1;
        if ( v31[0] == *(_QWORD *)&v2->Data1 )
          v13 = v31[1] - *(_QWORD *)v2->Data4;
        if ( !v13 )
        {
          if ( v32[0] != v30[0] )
            ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveKey(
              (char *)v3 + 64,
              v32);
          try
          {
            ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
              (char *)v3 + 64,
              v30,
              v29);
            v9 = 1;
          }
          catch ( ATL::CAtlException *v27 )
          {
            if ( *(int *)v27 < 0
              && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              v17 = (unsigned int)(5 * (*p_TlsValue + 1));
              if ( (unsigned int)v17 > 0x1E1 )
                v18 = 0LL;
              else
                v18 = 479 - v17;
              WPP_SF_sD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                15,
                (unsigned int)&WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
                (unsigned int)&asc_180391900[v18],
                *(_DWORD *)v27);
            }
            Value = p_TlsValue;
            v5 = v24;
            v9 = 1;
            v2 = v25;
            v3 = (SystemSettings::DataModel::CConnectionWcmListener *)v21;
            continue;
          }
        }
      }
      if ( v9
        || SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
             (SystemSettings::DataModel::CConnectionWcmListener *)((char *)v3 - 168),
             v2,
             (struct WCM_INTERFACE_PROPERTIES *)v29) )
      {
        v28 = 2;
        v21 = &v28;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_Notify<_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_>(
          (PSRWLOCK)v10,
          (_OWORD **)&v21);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v26);
      goto LABEL_30;
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 == &WPP_GLOBAL_Control )
    goto LABEL_36;
  if ( (*((_BYTE *)v6 + 28) & 8) != 0 )
  {
    v14 = 5 * (*Value + 1);
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_s((TRACEHANDLE)v6[2], 0x10u, &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids, &asc_180391900[v15]);
LABEL_30:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x11u,
        &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)v3 - 168);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v6[2],
        0x11u,
        &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
        &asc_180391900[479LL - v16],
        (char *)v3 - 168);
  }
LABEL_36:
  if ( v5 )
    --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
}

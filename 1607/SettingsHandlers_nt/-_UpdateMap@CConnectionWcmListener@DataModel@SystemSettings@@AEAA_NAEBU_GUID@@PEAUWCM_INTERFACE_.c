/*
 * XREFs of ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AFDB8
 * Callers:
 *     ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AE7E0 (-OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AE990 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800AF2B0 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B0514 (-_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@P.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Lookup@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBA_NAEBW4_WCM_MEDIA_TYPE@@AEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE5D0 (-Lookup@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_T.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AFA30 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AFC88 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     WPP_SF_sq_guid_ @ 0x1800B0740 (WPP_SF_sq_guid_.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        _RTL_CRITICAL_SECTION *a2,
        struct WCM_INTERFACE_PROPERTIES *a3)
{
  SystemSettings::DataModel::CConnectionWcmListener *v5; // r13
  int *Value; // rbx
  unsigned __int8 v7; // si
  char v8; // di
  __int64 v9; // rcx
  SystemSettings::DataModel::CConnectionWcmListener *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int128 *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // r15
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // [rsp+28h] [rbp-540h]
  char v23; // [rsp+30h] [rbp-538h]
  DWORD v24; // [rsp+34h] [rbp-534h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-530h]
  _RTL_CRITICAL_SECTION *v26; // [rsp+40h] [rbp-528h] BYREF
  int TlsValue; // [rsp+48h] [rbp-520h] BYREF
  SystemSettings::DataModel::CConnectionWcmListener *v28; // [rsp+50h] [rbp-518h]
  __int64 v29; // [rsp+58h] [rbp-510h]
  int *v30; // [rsp+60h] [rbp-508h]
  ATL::CAtlException *v31; // [rsp+68h] [rbp-500h] BYREF
  _BYTE v32[16]; // [rsp+70h] [rbp-4F8h] BYREF
  __int128 v33; // [rsp+80h] [rbp-4E8h] BYREF
  unsigned int v34; // [rsp+90h] [rbp-4D8h] BYREF
  int v35; // [rsp+94h] [rbp-4D4h]
  char v36; // [rsp+2ADh] [rbp-2BBh]
  __int128 v37; // [rsp+2D0h] [rbp-298h] BYREF
  int v38; // [rsp+2E4h] [rbp-284h]
  char v39; // [rsp+4FDh] [rbp-6Bh]

  v29 = -2LL;
  v26 = a2;
  v5 = this;
  v28 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v30 = Value;
  v7 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sq_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)v5, (__int64)a2);
  v8 = 0;
  v23 = 0;
  memset_0(a3, 0, 0x248uLL);
  v9 = *((_QWORD *)v5 + 23);
  if ( !v9
    || (*(int (__fastcall **)(__int64, _RTL_CRITICAL_SECTION *, __int128 *))(*(_QWORD *)v9 + 80LL))(v9, v26, &v33) < 0 )
  {
    goto LABEL_26;
  }
  SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v10, (struct WCM_INTERFACE_PROPERTIES *)&v33);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v5 + 192, (__int64)&v26);
  try
  {
    if ( !ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::Lookup(
            (__int64)v5 + 232,
            &v34,
            &v37)
      || v35 > v38 )
    {
      goto LABEL_22;
    }
    if ( v35 == v38 )
    {
      v11 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v5 + 23) + 56LL))(
                        *((_QWORD *)v5 + 23),
                        v32);
      v12 = v33 - *v11;
      if ( (_QWORD)v33 == *v11 )
        v12 = *((_QWORD *)&v33 + 1) - v11[1];
      if ( !v12 )
        goto LABEL_22;
      if ( v36 && !v39 )
      {
        v13 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v5 + 23) + 56LL))(
                          *((_QWORD *)v5 + 23),
                          v32);
        v14 = v37 - *v13;
        if ( (_QWORD)v37 == *v13 )
          v14 = *((_QWORD *)&v37 + 1) - v13[1];
        if ( v14 )
        {
LABEL_22:
          v23 = 1;
          v8 = 1;
          ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
            (__int64)v5 + 232,
            &v34,
            &v33);
          v15 = &v33;
          v16 = 4LL;
          do
          {
            *(_OWORD *)a3 = *v15;
            *((_OWORD *)a3 + 1) = v15[1];
            *((_OWORD *)a3 + 2) = v15[2];
            *((_OWORD *)a3 + 3) = v15[3];
            *((_OWORD *)a3 + 4) = v15[4];
            *((_OWORD *)a3 + 5) = v15[5];
            *((_OWORD *)a3 + 6) = v15[6];
            a3 = (struct WCM_INTERFACE_PROPERTIES *)((char *)a3 + 128);
            *((_OWORD *)a3 - 1) = v15[7];
            v15 += 8;
            --v16;
          }
          while ( v16 );
          *(_OWORD *)a3 = *v15;
          *((_OWORD *)a3 + 1) = v15[1];
          *((_OWORD *)a3 + 2) = v15[2];
          *((_OWORD *)a3 + 3) = v15[3];
          *((_QWORD *)a3 + 8) = *((_QWORD *)v15 + 8);
        }
      }
    }
  }
  catch ( ATL::CAtlException *v31 )
  {
    if ( *(int *)v31 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v20 = (unsigned int)(5 * (*p_TlsValue + 1));
      if ( (unsigned int)v20 > 0x1E1 )
        v21 = 0LL;
      else
        v21 = 479 - v20;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        32,
        (unsigned int)&WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
        (unsigned int)&asc_180391900[v21],
        *(_DWORD *)v31);
    }
    v7 = 1;
    Value = p_TlsValue;
    v8 = v23;
    v5 = v28;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
  if ( !v8 )
LABEL_26:
    v7 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v22) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
      &asc_180391900[v18],
      v5,
      v22);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return v7;
}

/*
 * XREFs of ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B31C8
 * Callers:
 *     ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800B1BB0 (-OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800B1D60 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800B26B0 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B397C (-_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@P.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sq_guid_ @ 0x18009E9F8 (WPP_SF_sq_guid_.c)
 *     ?Lookup@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBA_NAEBW4_WCM_MEDIA_TYPE@@AEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B199C (-Lookup@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_T.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B2E40 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B3098 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        _RTL_CRITICAL_SECTION *a2,
        struct WCM_INTERFACE_PROPERTIES *a3)
{
  SystemSettings::DataModel::CConnectionWcmListener *v5; // rdi
  int *Value; // rsi
  unsigned __int8 v7; // r15
  unsigned int v8; // ecx
  __int64 v9; // rcx
  char v10; // r14
  __int64 v11; // rax
  SystemSettings::DataModel::CConnectionWcmListener *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int128 *v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // r12
  __int64 v22; // rax
  __int64 v23; // [rsp+28h] [rbp-550h]
  char v24; // [rsp+30h] [rbp-548h]
  DWORD v25; // [rsp+34h] [rbp-544h] BYREF
  __int64 v26; // [rsp+38h] [rbp-540h]
  _RTL_CRITICAL_SECTION *v27; // [rsp+40h] [rbp-538h] BYREF
  int *p_TlsValue; // [rsp+48h] [rbp-530h]
  int TlsValue; // [rsp+50h] [rbp-528h] BYREF
  SystemSettings::DataModel::CConnectionWcmListener *v30; // [rsp+58h] [rbp-520h]
  SystemSettings::DataModel::CConnectionWcmListener *v31; // [rsp+60h] [rbp-518h]
  __int64 v32; // [rsp+68h] [rbp-510h]
  int *v33; // [rsp+70h] [rbp-508h]
  ATL::CAtlException *v34; // [rsp+78h] [rbp-500h] BYREF
  _BYTE v35[16]; // [rsp+80h] [rbp-4F8h] BYREF
  __int128 v36; // [rsp+90h] [rbp-4E8h] BYREF
  unsigned int v37; // [rsp+A0h] [rbp-4D8h] BYREF
  int v38; // [rsp+A4h] [rbp-4D4h]
  char v39; // [rsp+2BDh] [rbp-2BBh]
  __int128 v40; // [rsp+2E0h] [rbp-298h] BYREF
  int v41; // [rsp+2F4h] [rbp-284h]
  char v42; // [rsp+50Dh] [rbp-6Bh]

  v32 = -2LL;
  v27 = a2;
  v5 = this;
  v30 = this;
  v31 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33 = Value;
  v7 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_180302260[v9],
      (char)v5,
      (__int64)a2);
  }
  v10 = 0;
  v24 = 0;
  memset_0(a3, 0, 0x248uLL);
  v11 = *((_QWORD *)v5 + 23);
  v26 = v11;
  if ( !v11
    || (*(int (__fastcall **)(__int64, _RTL_CRITICAL_SECTION *, __int128 *))(*(_QWORD *)v11 + 80LL))(v26, v27, &v36) < 0 )
  {
    goto LABEL_30;
  }
  SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v12, (struct WCM_INTERFACE_PROPERTIES *)&v36);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v5 + 192, (__int64)&v27);
  try
  {
    v26 = (__int64)v5 + 232;
    if ( !ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::Lookup(
            (__int64)v5 + 232,
            &v37,
            &v40)
      || v38 > v41 )
    {
      goto LABEL_25;
    }
    if ( v38 == v41 )
    {
      v13 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v5 + 23) + 56LL))(
                        *((_QWORD *)v5 + 23),
                        v35);
      v14 = v36 - *v13;
      if ( (_QWORD)v36 == *v13 )
        v14 = *((_QWORD *)&v36 + 1) - v13[1];
      if ( !v14 )
        goto LABEL_25;
      if ( v39 && !v42 )
      {
        v15 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v30 + 23) + 56LL))(
                          *((_QWORD *)v30 + 23),
                          v35);
        v16 = v40 - *v15;
        if ( (_QWORD)v40 == *v15 )
          v16 = *((_QWORD *)&v40 + 1) - v15[1];
        if ( v16 )
        {
LABEL_25:
          v24 = 1;
          v10 = 1;
          ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
            v26,
            &v37,
            &v36);
          v17 = &v36;
          v18 = 4LL;
          do
          {
            *(_OWORD *)a3 = *v17;
            *((_OWORD *)a3 + 1) = v17[1];
            *((_OWORD *)a3 + 2) = v17[2];
            *((_OWORD *)a3 + 3) = v17[3];
            *((_OWORD *)a3 + 4) = v17[4];
            *((_OWORD *)a3 + 5) = v17[5];
            *((_OWORD *)a3 + 6) = v17[6];
            a3 = (struct WCM_INTERFACE_PROPERTIES *)((char *)a3 + 128);
            *((_OWORD *)a3 - 1) = v17[7];
            v17 += 8;
            --v18;
          }
          while ( v18 );
          *(_OWORD *)a3 = *v17;
          *((_OWORD *)a3 + 1) = v17[1];
          *((_OWORD *)a3 + 2) = v17[2];
          *((_OWORD *)a3 + 3) = v17[3];
          *((_QWORD *)a3 + 8) = *((_QWORD *)v17 + 8);
        }
      }
    }
  }
  catch ( ATL::CAtlException *v34 )
  {
    if ( *(int *)v34 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v22 = (unsigned int)(5 * (*p_TlsValue + 1));
      if ( (unsigned int)v22 > 0x1E1 )
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          *(_DWORD *)v34);
      else
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
          &asc_180302260[479 - v22],
          *(_DWORD *)v34);
    }
    v7 = 1;
    Value = p_TlsValue;
    v10 = v24;
    v5 = v31;
    goto LABEL_29;
  }
  v5 = v30;
LABEL_29:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
  if ( !v10 )
LABEL_30:
    v7 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    LODWORD(v23) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_180302260[v20],
      v5,
      v23);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return v7;
}

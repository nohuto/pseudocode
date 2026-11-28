/*
 * XREFs of ?_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180061354
 * Callers:
 *     ?DoGetValueAsyncWork@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x180052860 (-DoGetValueAsyncWork@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x18005A610 (-HandleNotification@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAXW4Backg.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x180006D30 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18004AEA4 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 *     ?GetAppsinExemptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@Z @ 0x180053E58 (-GetAppsinExemptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV-$.c)
 *     ?GetAvailableBackgroundApps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@Z @ 0x180053FE8 (-GetAvailableBackgroundApps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPE.c)
 *     ?_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@HPEAUHSTRING__@@@Z @ 0x18005F83C (-_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAUI.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::_UpdateAppSetting(
        SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *this)
{
  int *Value; // r15
  unsigned int v3; // ecx
  __int64 v4; // rcx
  __int64 v5; // rax
  int AppsinExemptionList; // edi
  _QWORD *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // r14
  USHORT v10; // dx
  unsigned int v11; // edx
  __int64 *v12; // rbx
  UINT32 v13; // r8d
  __int64 *v14; // rax
  __int64 *i; // rax
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  int v20; // [rsp+28h] [rbp-28h]
  __int64 **v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 ***v22[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD v23; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+98h] [rbp+48h] BYREF
  HSTRING v25; // [rsp+A0h] [rbp+50h] BYREF
  int *v26; // [rsp+A8h] [rbp+58h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v3],
        this);
  }
  v25 = 0LL;
  v22[1] = 0LL;
  v22[0] = (__int64 ***)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  v5 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v5 + 16) == 1 )
  {
    AppsinExemptionList = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppsinExemptionList(
                            v4,
                            (__int64 *)v22);
    if ( AppsinExemptionList < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
      {
        v8 = 5 * *Value;
        if ( v8 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479LL - v8;
        v10 = 411;
LABEL_56:
        v20 = AppsinExemptionList;
        WPP_SF_sqd(v7[2], v10, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v9], this, v20, -2LL);
        goto LABEL_57;
      }
      goto LABEL_57;
    }
LABEL_26:
    v12 = (__int64 *)*v22[0];
    while ( v12 != (__int64 *)v22[0] )
    {
      AppsinExemptionList = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12[5] + 176LL))(v12[5], &v25);
      if ( AppsinExemptionList < 0 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_57;
        v16 = 5 * *Value;
        if ( v16 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479LL - v16;
        v10 = 414;
        goto LABEL_56;
      }
      SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::_InsertNewAppSetting(
        this,
        (struct Windows::Internal::StateRepository::IPackage *)v12[5],
        v13,
        v25);
      if ( !*((_BYTE *)v12 + 25) )
      {
        v14 = (__int64 *)v12[2];
        if ( *((_BYTE *)v14 + 25) )
        {
          for ( i = (__int64 *)v12[1]; !*((_BYTE *)i + 25) && v12 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v12 = i;
          v12 = i;
        }
        else
        {
          do
          {
            v12 = v14;
            v14 = (__int64 *)*v14;
          }
          while ( !*((_BYTE *)v14 + 25) );
        }
      }
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_57;
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v17;
    v10 = 415;
    goto LABEL_56;
  }
  if ( *(_DWORD *)(v5 + 16) )
  {
    AppsinExemptionList = -2147467259;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v18 = 5 * *Value;
      if ( v18 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v18;
      v10 = 413;
      goto LABEL_56;
    }
    goto LABEL_57;
  }
  AppsinExemptionList = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAvailableBackgroundApps(
                          v4,
                          (__int64 *)v22);
  if ( AppsinExemptionList >= 0 )
    goto LABEL_26;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v11;
    v10 = 412;
    goto LABEL_56;
  }
LABEL_57:
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    v22,
    &v21,
    *v22[0],
    (__int64 **)v22[0]);
  operator delete(v22[0]);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)AppsinExemptionList;
}

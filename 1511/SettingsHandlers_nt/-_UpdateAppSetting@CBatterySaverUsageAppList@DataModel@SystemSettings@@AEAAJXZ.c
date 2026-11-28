/*
 * XREFs of ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x1800616C4
 * Callers:
 *     ?DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x180052A30 (-DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXW4BatteryUsageCategory@23@@Z @ 0x18005AA20 (-HandleNotification@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXW4BatteryUsageCateg.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180007020 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGUAPP_Info@DataModel@SystemSettin.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180044AA4 (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18004AEA4 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 *     ?GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180053C38 (-GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV-$map@PEAGUAPP_Info@.c)
 *     ?_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@NNNPEAUHSTRING__@@_N@Z @ 0x18005FD84 (-_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x18024B814 (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::_UpdateAppSetting(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this)
{
  int *Value; // rsi
  unsigned int v3; // ecx
  __int64 v4; // rcx
  HSTRING *v5; // r8
  int Apps; // r13d
  __int64 v7; // rax
  __int64 v8; // r15
  USHORT v9; // dx
  TRACEHANDLE v10; // rcx
  __int64 *v11; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v12; // r14
  int v13; // ecx
  char *v14; // rax
  __int64 v15; // r14
  double v16; // xmm2_8
  double v17; // xmm3_8
  double v18; // xmm0_8
  char *v19; // rax
  __int64 v20; // r14
  char *v21; // rax
  __int64 *v22; // rax
  __int64 *i; // rax
  unsigned int v24; // edx
  HSTRING v26; // [rsp+30h] [rbp-51h]
  __int64 v27; // [rsp+38h] [rbp-49h]
  HSTRING v28; // [rsp+48h] [rbp-39h] BYREF
  int TlsValue; // [rsp+50h] [rbp-31h] BYREF
  __int64 v30; // [rsp+58h] [rbp-29h] BYREF
  __int64 v31; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v32[3]; // [rsp+68h] [rbp-19h] BYREF
  __int64 ***v33[5]; // [rsp+80h] [rbp-1h] BYREF
  DWORD v34; // [rsp+F0h] [rbp+6Fh] BYREF
  __int64 **v35; // [rsp+F8h] [rbp+77h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v36; // [rsp+100h] [rbp+7Fh] BYREF

  v32[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v34 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v34 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v32[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x162u,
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
        0x162u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v3],
        this);
  }
  v33[0] = 0LL;
  v33[1] = 0LL;
  v33[0] = (__int64 ***)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::_Buyheadnode();
  v28 = 0LL;
  Apps = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetApps(v4, (__int64 *)v33);
  if ( Apps < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v7 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479 - v7;
      v9 = 355;
      v10 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_53;
    }
    goto LABEL_54;
  }
  v11 = (__int64 *)*v33[0];
  while ( v11 != (__int64 *)v33[0] )
  {
    v12 = 0LL;
    v36 = 0LL;
    v13 = *((_DWORD *)v11 + 14);
    if ( !v13 )
    {
      if ( *((_BYTE *)this + 236) )
      {
        if ( *((_BYTE *)v11 + 120) )
          goto LABEL_36;
        SystemSettings::DataModel::WindowsCreateString(
          (SystemSettings::DataModel *)v11[4],
          (unsigned __int16 *)&v28,
          v5);
        LODWORD(v35) = 2;
        v19 = (char *)Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                        &v31,
                        &v35,
                        v11 + 6);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=((__int64 *)&v36, v19);
        v20 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          goto LABEL_32;
        }
      }
      else
      {
        SystemSettings::DataModel::WindowsCreateString(
          (SystemSettings::DataModel *)v11[4],
          (unsigned __int16 *)&v28,
          v5);
        LODWORD(v35) = 2;
        v21 = (char *)Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                        v32,
                        &v35,
                        v11 + 6);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=((__int64 *)&v36, v21);
        v20 = v32[0];
        if ( v32[0] )
        {
          v32[0] = 0LL;
LABEL_32:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      v12 = v36;
      v18 = *((double *)v11 + 13) + 1.0 - 1.0;
      v17 = *((double *)v11 + 12) + 1.0 - 1.0;
      v16 = *((double *)v11 + 8) + 1.0 - 1.0;
      if ( !v36 )
        goto LABEL_36;
      LOBYTE(v27) = 1;
      goto LABEL_35;
    }
    if ( v13 == 1 && !*((_BYTE *)v11 + 120) )
    {
      SystemSettings::DataModel::WindowsCreateString((SystemSettings::DataModel *)v11[4], (unsigned __int16 *)&v28, v5);
      LODWORD(v35) = 0;
      v14 = (char *)Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                      &v30,
                      &v35,
                      v11 + 5);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=((__int64 *)&v36, v14);
      v15 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = *((double *)v11 + 8) + 1.0 - 1.0;
      v17 = *((double *)v11 + 12) + 1.0 - 1.0;
      v18 = *((double *)v11 + 13) + 1.0 - 1.0;
      v12 = v36;
      if ( v36 )
      {
        LOBYTE(v27) = 0;
LABEL_35:
        SystemSettings::DataModel::CBatterySaverUsageAppList::_InsertNewAppSetting(this, v12, v16, v17, v18, v28, v27);
      }
    }
LABEL_36:
    if ( v12 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( !*((_BYTE *)v11 + 25) )
    {
      v22 = (__int64 *)v11[2];
      if ( *((_BYTE *)v22 + 25) )
      {
        for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v11 = i;
        v11 = i;
      }
      else
      {
        do
        {
          v11 = v22;
          v22 = (__int64 *)*v22;
        }
        while ( !*((_BYTE *)v22 + 25) );
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v24 = 5 * *Value;
    if ( v24 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v24;
    v9 = 356;
    v10 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_53:
    LODWORD(v26) = Apps;
    WPP_SF_sqd(v10, v9, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v8], this, v26);
  }
LABEL_54:
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    v33,
    &v35,
    *v33[0],
    (__int64 **)v33[0]);
  operator delete(v33[0]);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v34);
  return (unsigned int)Apps;
}

/*
 * XREFs of ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18004AABC
 * Callers:
 *     ?DoGetValueAsyncWork@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x180047710 (-DoGetValueAsyncWork@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x1800491A0 (-HandleNotification@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x180006D30 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180044AA4 (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     ?GetAvailableBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180047B44 (-GetAvailableBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPE.c)
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x18004A380 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18004AEA4 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x18024B814 (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting(
        SystemSettings::DataModel::CBackgroundAppsAppList *this)
{
  HSTRING Value; // rsi
  unsigned int v3; // ecx
  __int64 v4; // rcx
  int AvailableBackgroundApps; // r15d
  _QWORD *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // r14
  USHORT v9; // dx
  __int64 *v10; // rbx
  char *v11; // rax
  __int64 v12; // r15
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v13; // r12
  char v14; // r8
  __int64 *v15; // rax
  __int64 *i; // rax
  unsigned int v17; // edx
  __int64 v18; // r14
  unsigned int v19; // edx
  unsigned int v20; // edx
  int v22; // [rsp+28h] [rbp-40h]
  int v23; // [rsp+28h] [rbp-40h]
  __int64 v24; // [rsp+30h] [rbp-38h] BYREF
  HSTRING v25[3]; // [rsp+38h] [rbp-30h] BYREF
  void *v26[3]; // [rsp+50h] [rbp-18h] BYREF
  DWORD v27; // [rsp+B0h] [rbp+48h] BYREF
  int v28; // [rsp+B8h] [rbp+50h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v29; // [rsp+C0h] [rbp+58h] BYREF
  int TlsValue; // [rsp+C8h] [rbp+60h] BYREF

  v25[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Du,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Du,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        &asc_1802F8180[479LL - v3],
        this);
  }
  v25[0] = 0LL;
  v26[1] = 0LL;
  v26[0] = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) )
  {
    AvailableBackgroundApps = -2147467259;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v20 = 5 * *(_DWORD *)Value;
      if ( v20 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v20;
      v9 = 111;
      goto LABEL_52;
    }
  }
  else
  {
    AvailableBackgroundApps = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetAvailableBackgroundApps(
                                v4,
                                (__int64 *)v26);
    if ( AvailableBackgroundApps >= 0 )
    {
      v10 = *(__int64 **)v26[0];
      while ( v10 != v26[0] )
      {
        v29 = 0LL;
        v28 = 0;
        v11 = (char *)Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                        &v24,
                        &v28,
                        v10 + 5);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=((__int64 *)&v29, v11);
        v12 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v13 = v29;
        AvailableBackgroundApps = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *, HSTRING *))(*(_QWORD *)v29 + 56LL))(
                                    v29,
                                    v25);
        if ( AvailableBackgroundApps < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v17 = 5 * *(_DWORD *)Value;
            if ( v17 > 0x1E1 )
              v18 = 0LL;
            else
              v18 = 479LL - v17;
            v22 = AvailableBackgroundApps;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x70u,
              &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
              &asc_1802F8180[v18],
              this,
              v22);
          }
          if ( v13 )
          {
            v29 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          goto LABEL_53;
        }
        SystemSettings::DataModel::CBackgroundAppsAppList::_InsertNewAppSetting(this, v13, v14, (__int64)v25[0]);
        v29 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !*((_BYTE *)v10 + 25) )
        {
          v15 = (__int64 *)v10[2];
          if ( *((_BYTE *)v15 + 25) )
          {
            for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v10 = i;
            v10 = i;
          }
          else
          {
            do
            {
              v10 = v15;
              v15 = (__int64 *)*v15;
            }
            while ( !*((_BYTE *)v15 + 25) );
          }
        }
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_53;
      v19 = 5 * *(_DWORD *)Value;
      if ( v19 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v19;
      v9 = 113;
      goto LABEL_52;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v7 = 5 * *(_DWORD *)Value;
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      v9 = 110;
LABEL_52:
      v23 = AvailableBackgroundApps;
      WPP_SF_sqd(v6[2], v9, &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids, &asc_1802F8180[v8], this, v23);
    }
  }
LABEL_53:
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    v26,
    &v28,
    *(_QWORD *)v26[0],
    v26[0]);
  operator delete(v26[0]);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return (unsigned int)AvailableBackgroundApps;
}

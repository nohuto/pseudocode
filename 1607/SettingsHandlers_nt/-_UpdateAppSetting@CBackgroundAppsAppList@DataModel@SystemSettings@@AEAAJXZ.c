/*
 * XREFs of ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180086CF8
 * Callers:
 *     ?DoGetValueAsyncWork@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x180083ED0 (-DoGetValueAsyncWork@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x180011840 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetAvailableBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180084304 (-GetAvailableBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPE.c)
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180086700 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x180087ABC (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18008FBA0 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting(
        SystemSettings::DataModel::CBackgroundAppsAppList *this)
{
  int *Value; // r14
  unsigned int v3; // ecx
  __int64 v4; // rcx
  int AvailableBackgroundApps; // r15d
  _QWORD *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rsi
  USHORT v9; // dx
  __int64 *v10; // rdi
  __int64 *v11; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v12; // r12
  char v13; // r8
  __int64 *v14; // rax
  __int64 *i; // rax
  unsigned int v16; // edx
  __int64 v17; // rsi
  unsigned int v18; // edx
  __int64 v19; // rsi
  unsigned int v20; // edx
  unsigned int v21; // edx
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+38h] [rbp-30h]
  int *v25; // [rsp+40h] [rbp-28h]
  void *v26[4]; // [rsp+48h] [rbp-20h] BYREF
  DWORD v27; // [rsp+B0h] [rbp+48h] BYREF
  int v28; // [rsp+B8h] [rbp+50h] BYREF
  HSTRING string; // [rsp+C0h] [rbp+58h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v30; // [rsp+C8h] [rbp+60h] BYREF

  v24 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Cu,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Cu,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[479LL - v3],
        this);
  }
  v26[0] = 0LL;
  v26[1] = 0LL;
  v26[0] = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  if ( *(_DWORD *)(*((_QWORD *)this + 10) + 16LL) )
  {
    AvailableBackgroundApps = -2147467259;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v21 = 5 * *Value;
      if ( v21 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v21;
      v9 = 110;
      goto LABEL_58;
    }
  }
  else
  {
    AvailableBackgroundApps = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetAvailableBackgroundApps(
                                v4,
                                (__int64 *)v26);
    if ( AvailableBackgroundApps >= 0 )
    {
      v10 = (__int64 *)v26[0];
      v11 = *(__int64 **)v26[0];
      while ( v11 != v10 )
      {
        v28 = 0;
        Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
          &v30,
          &v28,
          v11 + 5);
        v12 = v30;
        if ( !v30 )
        {
          AvailableBackgroundApps = -2147024882;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v18 = 5 * *Value;
            if ( v18 > 0x1E1 )
              v19 = 0LL;
            else
              v19 = 479LL - v18;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x6Fu,
              &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
              &asc_18038C080[v19],
              this,
              -2147024882);
          }
          goto LABEL_44;
        }
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        AvailableBackgroundApps = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *, HSTRING *))(*(_QWORD *)v12 + 56LL))(
                                    v12,
                                    &string);
        if ( AvailableBackgroundApps < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v16 = 5 * *Value;
            if ( v16 > 0x1E1 )
              v17 = 0LL;
            else
              v17 = 479LL - v16;
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x70u,
              &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
              &asc_18038C080[v17],
              this,
              AvailableBackgroundApps);
          }
          WindowsDeleteString(string);
          string = 0LL;
LABEL_44:
          if ( v12 )
          {
            v30 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v12 + 16LL))(v12);
          }
          goto LABEL_59;
        }
        SystemSettings::DataModel::CBackgroundAppsAppList::_InsertNewAppSetting(this, v12, v13, string);
        WindowsDeleteString(string);
        string = 0LL;
        v30 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !*((_BYTE *)v11 + 25) )
        {
          v14 = (__int64 *)v11[2];
          if ( *((_BYTE *)v14 + 25) )
          {
            for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v11 = i;
            v11 = i;
          }
          else
          {
            do
            {
              v11 = v14;
              v14 = (__int64 *)*v14;
            }
            while ( !*((_BYTE *)v14 + 25) );
          }
        }
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_59;
      v20 = 5 * *Value;
      if ( v20 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v20;
      v9 = 113;
      goto LABEL_58;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v7 = 5 * *Value;
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      v9 = 109;
LABEL_58:
      WPP_SF_sqd(
        v6[2],
        v9,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[v8],
        this,
        AvailableBackgroundApps);
    }
  }
LABEL_59:
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    v26,
    &v28,
    *(_QWORD *)v26[0],
    v26[0]);
  operator delete(v26[0]);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return (unsigned int)AvailableBackgroundApps;
}

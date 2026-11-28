/*
 * XREFs of ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18008F4E0
 * Callers:
 *     ?DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18008AFE0 (-DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXW4BatteryUsageCategory@23@@Z @ 0x18008CF70 (-HandleNotification@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXW4BatteryUsageCateg.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180011B20 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGUAPP_Info@DataModel@SystemSettin.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180078754 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x180087ABC (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 *     ??4?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089AB4 (--4-$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEA.c)
 *     ?GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x18008B3D0 (-GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV-$map@PEAGUAPP_Info@.c)
 *     ?_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@NNNPEAUHSTRING__@@_N@Z @ 0x18008F114 (-_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18008FBA0 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::_UpdateAppSetting(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this)
{
  char v2; // cl
  HSTRING *v3; // r8
  int Apps; // r14d
  __int64 *v5; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v6; // rdi
  int v7; // ecx
  char *v8; // rax
  __int64 v9; // rcx
  double v10; // xmm2_8
  double v11; // xmm3_8
  double v12; // xmm0_8
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rax
  __int64 *v16; // rax
  __int64 *i; // rax
  __int64 v19; // [rsp+30h] [rbp-50h]
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-30h] BYREF
  void *v23[2]; // [rsp+60h] [rbp-20h] BYREF
  int v24; // [rsp+B8h] [rbp+38h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v25; // [rsp+C0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+48h] BYREF

  v22[1] = -2LL;
  v23[1] = 0LL;
  v23[0] = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::_Buyheadnode();
  string = 0LL;
  Apps = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetApps(v2, (__int64 *)v23);
  if ( Apps >= 0 )
  {
    v5 = *(__int64 **)v23[0];
    while ( 1 )
    {
      if ( v5 == v23[0] )
        goto LABEL_32;
      v6 = 0LL;
      v25 = 0LL;
      v7 = *((_DWORD *)v5 + 14);
      if ( !v7 )
        break;
      if ( v7 == 1 && !*((_BYTE *)v5 + 96) )
      {
        SystemSettings::DataModel::WindowsCreateString(
          (SystemSettings::DataModel *)v5[4],
          (unsigned __int16 *)&string,
          v3);
        v24 = 0;
        v8 = (char *)Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                       &v20,
                       &v24,
                       v5 + 5);
        Microsoft::WRL::ComPtr<SystemSettings::StorageSenseHandlers::CAppTileData>::operator=((__int64 *)&v25, v8);
        v9 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        v10 = *((double *)v5 + 8) + 1.0 - 1.0;
        v11 = *((double *)v5 + 9) + 1.0 - 1.0;
        v12 = *((double *)v5 + 10) + 1.0 - 1.0;
        v6 = v25;
        if ( v25 )
        {
          LOBYTE(v19) = 0;
LABEL_20:
          SystemSettings::DataModel::CBatterySaverUsageAppList::_InsertNewAppSetting(
            this,
            v6,
            v10,
            v11,
            v12,
            string,
            v19);
        }
      }
LABEL_21:
      if ( v6 )
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !*((_BYTE *)v5 + 25) )
      {
        v16 = (__int64 *)v5[2];
        if ( *((_BYTE *)v16 + 25) )
        {
          for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v5 = i;
          v5 = i;
        }
        else
        {
          do
          {
            v5 = v16;
            v16 = (__int64 *)*v16;
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
      }
    }
    if ( *((_BYTE *)this + 252) )
    {
      if ( *((_BYTE *)v5 + 96) )
        goto LABEL_21;
      SystemSettings::DataModel::WindowsCreateString(
        (SystemSettings::DataModel *)v5[4],
        (unsigned __int16 *)&string,
        v3);
      v24 = 2;
      v13 = (char *)Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                      &v21,
                      &v24,
                      v5 + 6);
      Microsoft::WRL::ComPtr<SystemSettings::StorageSenseHandlers::CAppTileData>::operator=((__int64 *)&v25, v13);
      v14 = v21;
      if ( !v21 )
        goto LABEL_18;
      v21 = 0LL;
    }
    else
    {
      SystemSettings::DataModel::WindowsCreateString(
        (SystemSettings::DataModel *)v5[4],
        (unsigned __int16 *)&string,
        v3);
      v24 = 2;
      v15 = (char *)Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                      v22,
                      &v24,
                      v5 + 6);
      Microsoft::WRL::ComPtr<SystemSettings::StorageSenseHandlers::CAppTileData>::operator=((__int64 *)&v25, v15);
      v14 = v22[0];
      if ( !v22[0] )
      {
LABEL_18:
        v6 = v25;
        v12 = *((double *)v5 + 10) + 1.0 - 1.0;
        v11 = *((double *)v5 + 9) + 1.0 - 1.0;
        v10 = *((double *)v5 + 8) + 1.0 - 1.0;
        if ( !v25 )
          goto LABEL_21;
        LOBYTE(v19) = 1;
        goto LABEL_20;
      }
      v22[0] = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    goto LABEL_18;
  }
LABEL_32:
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    v23,
    &v24,
    *(_QWORD *)v23[0],
    v23[0]);
  operator delete(v23[0]);
  return (unsigned int)Apps;
}

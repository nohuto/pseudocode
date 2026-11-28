/*
 * XREFs of ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AE30
 * Callers:
 *     ?DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18009A910 (-DoGetValueAsyncWork@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXW4BatteryUsageCategory@23@@Z @ 0x18009AB20 (-HandleNotification@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXW4BatteryUsageCateg.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x18001384C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGUAPP_Info@DataModel@SystemSettin.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008B9B8 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x1800980D0 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 *     ??4?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18009A894 (--4-$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEA.c)
 *     ?_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@NNNPEAUHSTRING__@@_N@Z @ 0x18009AC40 (-_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@.c)
 *     ?GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x18009FF80 (-GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV-$map@PEAGUAPP_Info@.c)
 *     ?IsAppThrottleable@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEA_N@Z @ 0x1800A6228 (-IsAppThrottleable@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV-$basic_string@GU-$.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x180260400 (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::_UpdateAppSetting(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this)
{
  __int64 v2; // rcx
  HSTRING *v3; // r8
  int Apps; // r15d
  __int64 *v5; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v6; // rdi
  int v7; // ecx
  char *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  void **StringRawBuffer; // rax
  void **v12; // rax
  __int64 v13; // rcx
  HSTRING *v14; // r8
  char *v15; // rax
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 *i; // rax
  __int64 v20; // [rsp+38h] [rbp-59h]
  HSTRING v21; // [rsp+48h] [rbp-49h] BYREF
  __int64 v22; // [rsp+50h] [rbp-41h] BYREF
  _QWORD v23[3]; // [rsp+58h] [rbp-39h] BYREF
  __int64 **v24[2]; // [rsp+70h] [rbp-21h] BYREF
  void *v25; // [rsp+80h] [rbp-11h] BYREF
  __int64 *v26; // [rsp+100h] [rbp+6Fh] BYREF
  HSTRING string; // [rsp+108h] [rbp+77h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v28; // [rsp+110h] [rbp+7Fh] BYREF

  v23[1] = -2LL;
  v24[1] = 0LL;
  v24[0] = (__int64 **)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::_Buyheadnode();
  v21 = 0LL;
  Apps = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetApps(v2, v24);
  if ( Apps >= 0 )
  {
    v5 = *v24[0];
    while ( v5 != (__int64 *)v24[0] )
    {
      v6 = 0LL;
      v28 = 0LL;
      v7 = *((_DWORD *)v5 + 14);
      if ( v7 )
      {
        if ( v7 == 1 && !*((_BYTE *)v5 + 96) )
        {
          SystemSettings::DataModel::WindowsCreateString((const WCHAR *)v5[4], (unsigned __int16 *)&v21, v3);
          LODWORD(v26) = 0;
          v8 = (char *)Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                         &v22,
                         &v26,
                         v5 + 5);
          Microsoft::WRL::ComPtr<SystemSettings::StorageSenseHandlers::CAppTileData>::operator=((__int64 *)&v28, v8);
          v9 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          v6 = v28;
          if ( v28 )
          {
            LOBYTE(v20) = 0;
            SystemSettings::DataModel::CBatterySaverUsageAppList::_InsertNewAppSetting(
              this,
              v28,
              *((double *)v5 + 8) + 1.0 - 1.0,
              *((double *)v5 + 9) + 1.0 - 1.0,
              *((double *)v5 + 10) + 1.0 - 1.0,
              v21,
              v20);
          }
        }
      }
      else
      {
        string = 0LL;
        v10 = v5[6];
        WindowsDeleteString(0LL);
        string = 0LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 72LL))(v10, &string) >= 0 )
        {
          LOBYTE(v26) = 0;
          StringRawBuffer = (void **)WindowsGetStringRawBuffer(string, 0LL);
          v12 = std::wstring::wstring(&v25, StringRawBuffer);
          if ( (int)SystemSettings::DataModel::CAppThrottlePolicyManager::IsAppThrottleable(v13, v12, &v26) >= 0
            && (!*((_BYTE *)this + 252) || !*((_BYTE *)v5 + 96) || (_BYTE)v26) )
          {
            SystemSettings::DataModel::WindowsCreateString((const WCHAR *)v5[4], (unsigned __int16 *)&v21, v14);
            LODWORD(v26) = 2;
            v15 = (char *)Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                            v23,
                            &v26,
                            v5 + 6);
            Microsoft::WRL::ComPtr<SystemSettings::StorageSenseHandlers::CAppTileData>::operator=((__int64 *)&v28, v15);
            v16 = v23[0];
            if ( v23[0] )
            {
              v23[0] = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            v6 = v28;
            if ( v28 )
            {
              LOBYTE(v20) = 1;
              SystemSettings::DataModel::CBatterySaverUsageAppList::_InsertNewAppSetting(
                this,
                v28,
                *((double *)v5 + 8) + 1.0 - 1.0,
                *((double *)v5 + 9) + 1.0 - 1.0,
                *((double *)v5 + 10) + 1.0 - 1.0,
                v21,
                v20);
            }
          }
        }
        WindowsDeleteString(string);
      }
      if ( v6 )
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !*((_BYTE *)v5 + 25) )
      {
        v17 = (__int64 *)v5[2];
        if ( *((_BYTE *)v17 + 25) )
        {
          for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v5 = i;
          v5 = i;
        }
        else
        {
          do
          {
            v5 = v17;
            v17 = (__int64 *)*v17;
          }
          while ( !*((_BYTE *)v17 + 25) );
        }
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    v24,
    &v26,
    *v24[0],
    (__int64 *)v24[0]);
  operator delete(v24[0]);
  return (unsigned int)Apps;
}

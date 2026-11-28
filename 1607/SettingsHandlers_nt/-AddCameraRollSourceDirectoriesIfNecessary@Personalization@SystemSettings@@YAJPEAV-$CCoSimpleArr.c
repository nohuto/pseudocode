/*
 * XREFs of ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z @ 0x1801A1020
 * Callers:
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801A19CC (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800E6AE4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // edi
  void *v6; // r8
  __int64 v7; // rdx
  LPITEMIDLIST *v8; // rdx
  ITEMIDLIST *v9; // rax
  void *v10; // r8
  __int64 v11; // rdx
  LPITEMIDLIST *v12; // rdx
  ITEMIDLIST *v13; // rax
  LPITEMIDLIST v14; // rcx
  LPITEMIDLIST v15; // rcx
  LPITEMIDLIST v17; // [rsp+68h] [rbp+28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp+30h] BYREF

  v5 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              (const WCHAR *)L"SlideshowIncludeCameraRoll",
              a4,
              (int *)&v17) >= 0
    && (_DWORD)v17 )
  {
    ppidl = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_CameraRoll, 0, 0LL, &ppidl) >= 0 )
    {
      v7 = a1[1];
      if ( v7 != a1[3]
        || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   a1,
                   v7 + 1,
                   v6),
            v5 >= 0) )
      {
        v8 = (LPITEMIDLIST *)(*a1 + 8 * a1[1]++);
        if ( v8 )
          *v8 = ppidl;
      }
      v9 = ppidl;
      if ( v5 >= 0 )
        v9 = 0LL;
      ppidl = v9;
    }
    v17 = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_SkyDriveCameraRoll, 0x1000u, 0LL, &v17) >= 0 )
    {
      v5 = 0;
      v11 = a1[1];
      if ( v11 != a1[3]
        || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   a1,
                   v11 + 1,
                   v10),
            v5 >= 0) )
      {
        v12 = (LPITEMIDLIST *)(*a1 + 8 * a1[1]++);
        if ( v12 )
          *v12 = v17;
      }
      v13 = v17;
      if ( v5 >= 0 )
        v13 = 0LL;
      v17 = v13;
    }
    v14 = v17;
    v17 = 0LL;
    CoTaskMemFree(v14);
    v15 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v15);
  }
  return (unsigned int)v5;
}

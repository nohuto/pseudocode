/*
 * XREFs of ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18002EC38
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18002BEE0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18002F36C (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18002F68C (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0SHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA@PEAUITheme@@PEAVCHighContrastTheme@23@@Z @ 0x180029148 (--0SHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA@PEAUITheme@@PEAVCHighContrastThem.c)
 *     ??_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180029A04 (--_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x18002A4E8 (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x18002CCC4 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        char a3)
{
  int Instance; // ebx
  SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v7; // rax
  SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v8; // rsi
  char *Ptr; // rdx
  SystemSettings::DataModel::CHighContrastHelper::SHCTheme **v10; // rdx
  RTL_SRWLOCK *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Instance = SystemSettings::DataModel::CHighContrastTheme::CreateInstance(a2, (RTL_SRWLOCK **)&v13);
  if ( Instance >= 0 )
  {
    if ( a3 )
      Instance = SystemSettings::DataModel::CHighContrastTheme::LoadTheme(v13, a2);
    if ( Instance >= 0 )
    {
      wil::srwlock::lock_exclusive(this + 36, v12);
      v7 = (SystemSettings::DataModel::CHighContrastHelper::SHCTheme *)operator new(
                                                                         0x10uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
        v8 = SystemSettings::DataModel::CHighContrastHelper::SHCTheme::SHCTheme(v7, a2, v13);
      else
        v8 = 0LL;
      if ( v8 )
      {
        Instance = 0;
        Ptr = (char *)this[28].Ptr;
        if ( Ptr != this[30].Ptr
          || (Instance = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           &this[27],
                           Ptr + 1),
              Instance >= 0) )
        {
          v10 = (SystemSettings::DataModel::CHighContrastHelper::SHCTheme **)((char *)this[27].Ptr
                                                                            + 8 * (__int64)this[28].Ptr++);
          if ( v10 )
            *v10 = v8;
        }
        if ( Instance < 0 )
          SystemSettings::DataModel::CHighContrastHelper::SHCTheme::`scalar deleting destructor'(v8);
      }
      else
      {
        Instance = -2147024882;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v12);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)Instance;
}

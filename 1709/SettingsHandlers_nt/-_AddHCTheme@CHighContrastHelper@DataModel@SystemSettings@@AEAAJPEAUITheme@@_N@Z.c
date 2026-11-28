/*
 * XREFs of ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180075A44
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800745C0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180076088 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x180076298 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800732D0 (--_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x1800738A8 (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180074AB8 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        char a3)
{
  signed int Instance; // edi
  struct SystemSettings::DataModel::CHighContrastTheme *v7; // rbx
  RTL_SRWLOCK *v8; // rax
  __int64 *v9; // rsi
  char *Ptr; // rdx
  __int64 **v11; // rcx
  RTL_SRWLOCK *v13[7]; // [rsp+20h] [rbp-38h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v14; // [rsp+78h] [rbp+20h] BYREF

  v13[1] = (RTL_SRWLOCK *)-2LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Instance = SystemSettings::DataModel::CHighContrastTheme::CreateInstance(a2, (RTL_SRWLOCK **)&v14);
  if ( Instance >= 0 )
  {
    v7 = v14;
    if ( a3 )
      Instance = SystemSettings::DataModel::CHighContrastTheme::LoadTheme((RTL_SRWLOCK *)v14, a2);
    if ( Instance >= 0 )
    {
      AcquireSRWLockExclusive(this + 36);
      v13[0] = this + 36;
      v8 = (RTL_SRWLOCK *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = (__int64 *)v8;
      v13[2] = v8;
      if ( v8 )
      {
        v8->Ptr = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v8);
        v9[1] = (__int64)v7;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9 + 1);
      }
      else
      {
        v9 = 0LL;
      }
      Instance = v9 == 0LL ? 0x8007000E : 0;
      if ( v9 )
      {
        Instance = 0;
        Ptr = (char *)this[28].Ptr;
        if ( Ptr != this[30].Ptr
          || (Instance = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           &this[27],
                           Ptr + 1),
              Instance >= 0) )
        {
          v11 = (__int64 **)((char *)this[27].Ptr + 8 * (__int64)this[28].Ptr++);
          if ( v11 )
            *v11 = v9;
        }
        if ( Instance < 0 )
          SystemSettings::DataModel::CHighContrastHelper::SHCTheme::`scalar deleting destructor'((SystemSettings::DataModel::CHighContrastHelper::SHCTheme *)v9);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)Instance;
}

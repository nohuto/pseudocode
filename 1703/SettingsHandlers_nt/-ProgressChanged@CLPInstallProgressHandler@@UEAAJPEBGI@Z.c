/*
 * XREFs of ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x180111FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___ @ 0x18010D828 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x180167508 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLPInstallProgressHandler::ProgressChanged(
        CLPInstallProgressHandler *this,
        WCHAR *a2,
        unsigned int a3)
{
  CLanguageDescriptionLogic *v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v7; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v8; // rdi
  __int64 v9; // rdx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v10; // rbx
  int v11; // r14d
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **v12; // rax
  CLanguageDescriptionLogic *v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rbx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v16; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v17; // rdi
  __int64 v18; // rdx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v19; // rbx
  int v20; // r14d
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **v21; // rax
  _QWORD v23[3]; // [rsp+40h] [rbp-31h] BYREF
  int v24; // [rsp+58h] [rbp-19h] BYREF
  WCHAR *v25; // [rsp+60h] [rbp-11h]
  int v26; // [rsp+90h] [rbp+1Fh]
  _RTL_CRITICAL_SECTION *v27; // [rsp+E0h] [rbp+6Fh] BYREF
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v28; // [rsp+F0h] [rbp+7Fh]

  v25 = a2;
  if ( !a3 )
  {
    v26 = 1;
LABEL_4:
    v4 = qword_180406448;
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)qword_180406448 + 48, (__int64)&v27);
    v5 = *((_QWORD *)v4 + 3);
    v6 = 0LL;
    if ( v5 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(*((_QWORD *)v4 + 2) + 8 * v6), -1, a2, -1, 1) != 2 )
      {
        if ( ++v6 >= v5 )
          goto LABEL_9;
      }
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 8 * v6) + 24LL) = 7;
    }
    else
    {
LABEL_9:
      v7 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      v28 = v7;
      if ( v7 )
      {
        *(_QWORD *)v7 = 0LL;
        *((_QWORD *)v7 + 1) = 0LL;
        *((_QWORD *)v7 + 2) = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        *((_DWORD *)v8 + 6) = 7;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v8,
                    (char *)a2,
                    0xFFFFFFFFFFFFFFFFuLL) < 0 )
          goto LABEL_21;
        v10 = v8;
        v28 = v8;
        v11 = 0;
        v9 = *((_QWORD *)v4 + 3);
        if ( v9 != *((_QWORD *)v4 + 5)
          || (v11 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      (char *)v4 + 16,
                      v9 + 1),
              v11 >= 0) )
        {
          v12 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(*((_QWORD *)v4 + 2) + 8 * (*((_QWORD *)v4 + 3))++);
          if ( v12 )
          {
            v10 = 0LL;
            *v12 = v8;
          }
        }
        if ( v10 )
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v10, v9);
        if ( v11 < 0 )
LABEL_21:
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v8, v9);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
    v24 = 8;
LABEL_43:
    v23[0] = L"LanguageInstalledProfile";
    v23[1] = &v24;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
      (__int64)&g_LanguageLogicSingleton,
      (__int64)v23);
    return 0LL;
  }
  v26 = a3;
  if ( a3 < 0x3C )
    goto LABEL_4;
  if ( a3 < 0x64 )
  {
    v13 = qword_180406448;
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)qword_180406448 + 48, (__int64)&v27);
    v14 = *((_QWORD *)v13 + 3);
    v15 = 0LL;
    if ( v14 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(*((_QWORD *)v13 + 2) + 8 * v15), -1, a2, -1, 1) != 2 )
      {
        if ( ++v15 >= v14 )
          goto LABEL_29;
      }
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 8 * v15) + 24LL) = 8;
    }
    else
    {
LABEL_29:
      v16 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v17 = v16;
      v28 = v16;
      if ( v16 )
      {
        *(_QWORD *)v16 = 0LL;
        *((_QWORD *)v16 + 1) = 0LL;
        *((_QWORD *)v16 + 2) = 0LL;
      }
      else
      {
        v17 = 0LL;
      }
      if ( v17 )
      {
        *((_DWORD *)v17 + 6) = 8;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v17,
                    (char *)a2,
                    0xFFFFFFFFFFFFFFFFuLL) < 0 )
          goto LABEL_41;
        v19 = v17;
        v28 = v17;
        v20 = 0;
        v18 = *((_QWORD *)v13 + 3);
        if ( v18 != *((_QWORD *)v13 + 5)
          || (v20 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      (char *)v13 + 16,
                      v18 + 1),
              v20 >= 0) )
        {
          v21 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(*((_QWORD *)v13 + 2) + 8 * (*((_QWORD *)v13 + 3))++);
          if ( v21 )
          {
            v19 = 0LL;
            *v21 = v17;
          }
        }
        if ( v19 )
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v19, v18);
        if ( v20 < 0 )
LABEL_41:
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v17, v18);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
    v24 = 9;
    goto LABEL_43;
  }
  return 0LL;
}

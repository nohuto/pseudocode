/*
 * XREFs of ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x180124470
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___ @ 0x18011FD10 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x18013E870 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLPInstallProgressHandler::ProgressChanged(
        CLPInstallProgressHandler *this,
        WCHAR *a2,
        unsigned int a3)
{
  CLanguageDescriptionLogic *v4; // rsi
  _RTL_CRITICAL_SECTION *v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v8; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v9; // rdi
  __int64 v10; // rdx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v11; // rbx
  int v12; // r14d
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **v13; // rax
  CLanguageDescriptionLogic *v14; // rsi
  _RTL_CRITICAL_SECTION *v15; // rbx
  unsigned __int64 v16; // rdi
  __int64 v17; // rbx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v18; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v19; // rdi
  __int64 v20; // rdx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v21; // rbx
  int v22; // r14d
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **v23; // rax
  _QWORD v25[3]; // [rsp+40h] [rbp-31h] BYREF
  int v26; // [rsp+58h] [rbp-19h] BYREF
  WCHAR *v27; // [rsp+60h] [rbp-11h]
  int v28; // [rsp+90h] [rbp+1Fh]
  _RTL_CRITICAL_SECTION *v29; // [rsp+E0h] [rbp+6Fh] BYREF
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v30; // [rsp+F0h] [rbp+7Fh]

  v27 = a2;
  if ( !a3 )
  {
    v28 = 1;
LABEL_4:
    v4 = qword_1803B9588;
    v5 = (_RTL_CRITICAL_SECTION *)((char *)qword_1803B9588 + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_1803B9588 + 48));
    v29 = v5;
    v6 = *((_QWORD *)v4 + 3);
    v7 = 0LL;
    if ( v6 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(*((_QWORD *)v4 + 2) + 8 * v7), -1, a2, -1, 1) != 2 )
      {
        if ( ++v7 >= v6 )
          goto LABEL_9;
      }
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 8 * v7) + 24LL) = 7;
    }
    else
    {
LABEL_9:
      v8 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      v30 = v8;
      if ( v8 )
      {
        *(_QWORD *)v8 = 0LL;
        *((_QWORD *)v8 + 1) = 0LL;
        *((_QWORD *)v8 + 2) = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        *((_DWORD *)v9 + 6) = 7;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v9,
                    (char *)a2,
                    0xFFFFFFFFFFFFFFFFuLL) < 0 )
          goto LABEL_21;
        v11 = v9;
        v30 = v9;
        v12 = 0;
        v10 = *((_QWORD *)v4 + 3);
        if ( v10 != *((_QWORD *)v4 + 5)
          || (v12 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      (char *)v4 + 16,
                      v10 + 1),
              v12 >= 0) )
        {
          v13 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(*((_QWORD *)v4 + 2) + 8 * (*((_QWORD *)v4 + 3))++);
          if ( v13 )
          {
            v11 = 0LL;
            *v13 = v9;
          }
        }
        if ( v11 )
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v11, v10);
        if ( v12 < 0 )
LABEL_21:
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v9, v10);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v29);
    v26 = 8;
LABEL_43:
    v25[0] = L"LanguageInstalledProfile";
    v25[1] = &v26;
    SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___(
      (__int64)&g_LanguageLogicSingleton,
      (__int64)v25);
    return 0LL;
  }
  v28 = a3;
  if ( a3 < 0x3C )
    goto LABEL_4;
  if ( a3 < 0x64 )
  {
    v14 = qword_1803B9588;
    v15 = (_RTL_CRITICAL_SECTION *)((char *)qword_1803B9588 + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_1803B9588 + 48));
    v29 = v15;
    v16 = *((_QWORD *)v14 + 3);
    v17 = 0LL;
    if ( v16 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(*((_QWORD *)v14 + 2) + 8 * v17), -1, a2, -1, 1) != 2 )
      {
        if ( ++v17 >= v16 )
          goto LABEL_29;
      }
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 8 * v17) + 24LL) = 8;
    }
    else
    {
LABEL_29:
      v18 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v19 = v18;
      v30 = v18;
      if ( v18 )
      {
        *(_QWORD *)v18 = 0LL;
        *((_QWORD *)v18 + 1) = 0LL;
        *((_QWORD *)v18 + 2) = 0LL;
      }
      else
      {
        v19 = 0LL;
      }
      if ( v19 )
      {
        *((_DWORD *)v19 + 6) = 8;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v19,
                    (char *)a2,
                    0xFFFFFFFFFFFFFFFFuLL) < 0 )
          goto LABEL_41;
        v21 = v19;
        v30 = v19;
        v22 = 0;
        v20 = *((_QWORD *)v14 + 3);
        if ( v20 != *((_QWORD *)v14 + 5)
          || (v22 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      (char *)v14 + 16,
                      v20 + 1),
              v22 >= 0) )
        {
          v23 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(*((_QWORD *)v14 + 2) + 8 * (*((_QWORD *)v14 + 3))++);
          if ( v23 )
          {
            v21 = 0LL;
            *v23 = v19;
          }
        }
        if ( v21 )
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v21, v20);
        if ( v22 < 0 )
LABEL_41:
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v19, v20);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v29);
    v26 = 9;
    goto LABEL_43;
  }
  return 0LL;
}

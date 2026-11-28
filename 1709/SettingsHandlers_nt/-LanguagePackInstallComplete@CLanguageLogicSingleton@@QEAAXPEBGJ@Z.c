/*
 * XREFs of ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x180123DBC
 * Callers:
 *     ?InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z @ 0x180123B80 (-InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1800645DC (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___ @ 0x18011FD10 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x18013E870 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@@@QEAAJ_K@Z @ 0x18013E9C4 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V-$.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x1801FCE58 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x1801FCF2C (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x1802017A0 (-_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CLanguageLogicSingleton::LanguagePackInstallComplete(_RTL_CRITICAL_SECTION *this, WCHAR *a2, int a3)
{
  CLanguageDescriptionLogic *v4; // rsi
  LONG_PTR v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v8; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v9; // rdi
  __int64 v10; // rdx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v11; // rbx
  int v12; // r14d
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **v13; // rax
  CLanguageDescriptionLogic *v14; // rdi
  LONG_PTR v15; // rbx
  unsigned __int64 v16; // rsi
  __int64 v17; // rbx
  unsigned int v18; // edx
  __int64 v19; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v20; // rcx
  signed int LastError; // eax
  bool v22; // sf
  _QWORD v23[3]; // [rsp+50h] [rbp-31h] BYREF
  int v24; // [rsp+68h] [rbp-19h] BYREF
  WCHAR *v25; // [rsp+70h] [rbp-11h]
  int v26; // [rsp+A0h] [rbp+1Fh]
  _RTL_CRITICAL_SECTION *v27; // [rsp+E8h] [rbp+67h] BYREF
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v28; // [rsp+F0h] [rbp+6Fh]

  v27 = this;
  if ( a3 < 0 )
  {
    v14 = qword_1803B9588;
    v15 = *((_QWORD *)qword_1803B9588 + 1);
    *(_DWORD *)(v15 + 24) = 0;
    *(_BYTE *)(v15 + 28) = 0;
    *(_QWORD *)(v15 + 8) = *(_QWORD *)v15;
    if ( (int)CDisplayLanguageLocalData::_GetLocalResources(v15) >= 0
      && !SHTestTokenMembership(0LL, 0x222u)
      && (unsigned int)CDataDeployment::GetSearchStatus(*(_QWORD *)(v15 + 56)) == 3 )
    {
      CDataDeployment::ResetSearch(*(CDataDeployment **)(v15 + 56));
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v14 + 48));
    v27 = (_RTL_CRITICAL_SECTION *)((char *)v14 + 48);
    v16 = *((_QWORD *)v14 + 3);
    v17 = 0LL;
    if ( v16 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(*((_QWORD *)v14 + 2) + 8 * v17), -1, a2, -1, 1) != 2 )
      {
        if ( ++v17 >= v16 )
          goto LABEL_36;
      }
      v19 = *((_QWORD *)v14 + 2);
      v20 = *(LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(v19 + 8 * v17);
      *(_QWORD *)(v19 + 8 * v17) = 0LL;
      if ( v20 )
        LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v20, v18);
      CTSimpleArray<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>>::RemoveAt(
        (char *)v14 + 16,
        v17);
    }
LABEL_36:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
    v24 = 12;
    v26 = 0;
  }
  else
  {
    v4 = qword_1803B9588;
    v5 = *((_QWORD *)qword_1803B9588 + 1);
    *(_DWORD *)(v5 + 24) = 0;
    *(_BYTE *)(v5 + 28) = 0;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)v5;
    if ( (int)CDisplayLanguageLocalData::_GetLocalResources(v5) >= 0
      && !SHTestTokenMembership(0LL, 0x222u)
      && (unsigned int)CDataDeployment::GetSearchStatus(*(_QWORD *)(v5 + 56)) == 3 )
    {
      CDataDeployment::ResetSearch(*(CDataDeployment **)(v5 + 56));
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v4 + 48));
    v27 = (_RTL_CRITICAL_SECTION *)((char *)v4 + 48);
    v6 = *((_QWORD *)v4 + 3);
    v7 = 0LL;
    if ( v6 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(*((_QWORD *)v4 + 2) + 8 * v7), -1, a2, -1, 1) != 2 )
      {
        if ( ++v7 >= v6 )
          goto LABEL_11;
      }
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 8 * v7) + 24LL) = 2;
    }
    else
    {
LABEL_11:
      v8 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      v28 = v8;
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
        *((_DWORD *)v9 + 6) = 2;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v9,
                    (char *)a2,
                    0xFFFFFFFFFFFFFFFFuLL) < 0 )
          goto LABEL_23;
        v11 = v9;
        v28 = v9;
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
LABEL_23:
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v9, v10);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
    v24 = 11;
    v26 = 100;
  }
  CDataDeployment::ResetSearch(qword_1803B9590);
  v25 = a2;
  v23[0] = L"LanguageInstalledProfile";
  v23[1] = &v24;
  SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___(
    (__int64)&g_LanguageLogicSingleton,
    (__int64)v23);
  if ( !--dword_1803B9604
    && !(unsigned int)SHQueueUserWorkItem(
                        CLanguageLogicSingleton::_s_ReleaseLanguagePackInstallerThread,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        16) )
  {
    LastError = GetLastError();
    v22 = LastError < 0;
    if ( LastError > 0 )
      v22 = 1;
    if ( v22 )
      Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(qword_1803B95D0);
  }
}

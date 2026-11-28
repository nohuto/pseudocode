/*
 * XREFs of ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x180111910
 * Callers:
 *     ?InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z @ 0x180111670 (-InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18006B240 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___ @ 0x18010D828 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x180167508 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@@@QEAAJ_K@Z @ 0x18016765C (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V-$.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x18023FED4 (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x18023FFBC (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x1802434F0 (-_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CLanguageLogicSingleton::LanguagePackInstallComplete(_RTL_CRITICAL_SECTION *this, WCHAR *a2, int a3)
{
  CLanguageDescriptionLogic *v4; // rdi
  LONG_PTR v5; // rbx
  unsigned __int64 v6; // r14
  __int64 v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v11; // rsi
  int v12; // r14d
  __int64 *v13; // rax
  unsigned __int64 v14; // r14
  __int64 v15; // rbx
  unsigned int v16; // edx
  __int64 v17; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v18; // rcx
  signed int LastError; // eax
  bool v20; // sf
  _QWORD v21[3]; // [rsp+50h] [rbp-31h] BYREF
  int v22; // [rsp+68h] [rbp-19h] BYREF
  WCHAR *v23; // [rsp+70h] [rbp-11h]
  int v24; // [rsp+A0h] [rbp+1Fh]
  _RTL_CRITICAL_SECTION *v25; // [rsp+E8h] [rbp+67h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+F0h] [rbp+6Fh] BYREF

  v25 = this;
  v4 = qword_180406448;
  v5 = *((_QWORD *)qword_180406448 + 1);
  *(_DWORD *)(v5 + 24) = 0;
  *(_BYTE *)(v5 + 28) = 0;
  *(_QWORD *)(v5 + 8) = *(_QWORD *)v5;
  if ( a3 < 0 )
  {
    if ( (int)CDisplayLanguageLocalData::_GetLocalResources(v5) >= 0
      && !SHTestTokenMembership(0LL, 0x222u)
      && (unsigned int)CDataDeployment::GetSearchStatus(*(_QWORD *)(v5 + 56)) == 3 )
    {
      CDataDeployment::ResetSearch(*(CDataDeployment **)(v5 + 56));
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v4 + 48, (__int64)&v25);
    v14 = *((_QWORD *)v4 + 3);
    v15 = 0LL;
    if ( v14 )
    {
      while ( CompareStringOrdinal(**(LPCWCH **)(*((_QWORD *)v4 + 2) + 8 * v15), -1, a2, -1, 1) != 2 )
      {
        if ( ++v15 >= v14 )
          goto LABEL_36;
      }
      v17 = *((_QWORD *)v4 + 2);
      v18 = *(LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(v17 + 8 * v15);
      *(_QWORD *)(v17 + 8 * v15) = 0LL;
      if ( v18 )
        LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v18, v16);
      CTSimpleArray<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>>::RemoveAt(
        (char *)v4 + 16,
        v15);
    }
LABEL_36:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v25);
    v22 = 12;
    v24 = 0;
  }
  else
  {
    if ( (int)CDisplayLanguageLocalData::_GetLocalResources(v5) >= 0
      && !SHTestTokenMembership(0LL, 0x222u)
      && (unsigned int)CDataDeployment::GetSearchStatus(*(_QWORD *)(v5 + 56)) == 3 )
    {
      CDataDeployment::ResetSearch(*(CDataDeployment **)(v5 + 56));
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v4 + 48, (__int64)&v26);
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
      v8 = (_RTL_CRITICAL_SECTION *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = (__int64)v8;
      v25 = v8;
      if ( v8 )
      {
        v8->DebugInfo = 0LL;
        *(_QWORD *)&v8->LockCount = 0LL;
        v8->OwningThread = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        *(_DWORD *)(v9 + 24) = 2;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v9,
                    (char *)a2,
                    0xFFFFFFFFFFFFFFFFuLL) < 0 )
          goto LABEL_23;
        v11 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)v9;
        v25 = (_RTL_CRITICAL_SECTION *)v9;
        v12 = 0;
        v10 = *((_QWORD *)v4 + 3);
        if ( v10 != *((_QWORD *)v4 + 5)
          || (v12 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      (char *)v4 + 16,
                      v10 + 1),
              v12 >= 0) )
        {
          v13 = (__int64 *)(*((_QWORD *)v4 + 2) + 8 * (*((_QWORD *)v4 + 3))++);
          if ( v13 )
          {
            v11 = 0LL;
            v25 = 0LL;
            *v13 = v9;
          }
        }
        v25 = 0LL;
        if ( v11 )
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v11, v10);
        if ( v12 < 0 )
LABEL_23:
          LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(
            (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)v9,
            v10);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
    v22 = 11;
    v24 = 100;
  }
  CDataDeployment::ResetSearch(xmmword_180406450);
  v23 = a2;
  v21[0] = L"LanguageInstalledProfile";
  v21[1] = &v22;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
    (__int64)&g_LanguageLogicSingleton,
    (__int64)v21);
  if ( !--dword_1804064C4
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
    v20 = LastError < 0;
    if ( LastError > 0 )
      v20 = 1;
    if ( v20 )
      Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(qword_180406490);
  }
}

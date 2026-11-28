/*
 * XREFs of ?SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z @ 0x1801481C4
 * Callers:
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x18011DCB4 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 *     ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x18011E480 (-ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x180147BA0 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 *     ?Release@?$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180148138 (-Release@-$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V-$CTSmartPtr_PolicyComplete@VCT.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@@@QEAAJ_K@Z @ 0x18014815C (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V-$.c)
 *     ?GetSearchStatus@CDataDeployment@@QEAA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ @ 0x180229F9C (-GetSearchStatus@CDataDeployment@@QEAA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@XZ.c)
 *     ?ResetSearch@CDataDeployment@@QEAAXXZ @ 0x18022A090 (-ResetSearch@CDataDeployment@@QEAAXXZ.c)
 *     ?_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ @ 0x18022EE74 (-_GetLocalResources@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CLanguageDescriptionLogic::SetDownloadInstallState(_QWORD *a1, const WCHAR *a2, int a3)
{
  size_t *v4; // r14
  _RTL_CRITICAL_SECTION *Value; // rdi
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int v9; // esi
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  LONG_PTR v13; // rbx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rbx
  __int64 *v16; // r14
  __int64 v17; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v18; // rax
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v19; // rbx
  void *v20; // r8
  int v21; // r14d
  __int64 v22; // rdx
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **v23; // rax
  unsigned int v24; // edx
  _RTL_CRITICAL_SECTION *v25[5]; // [rsp+30h] [rbp-28h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+48h] BYREF
  LPCWCH lpString2; // [rsp+A8h] [rbp+50h]
  DWORD v28; // [rsp+B0h] [rbp+58h] BYREF
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *v29; // [rsp+B8h] [rbp+60h] BYREF

  lpString2 = a2;
  v25[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v4 = (size_t *)a2;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * LODWORD(Value->DebugInfo);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
      &asc_180294690[v8],
      a1,
      a3);
  }
  v9 = 20;
  v10 = a3 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          goto LABEL_23;
        v9 = 6;
      }
      else
      {
        v9 = 2;
      }
      v13 = a1[1];
      *(_DWORD *)(v13 + 24) = 0;
      *(_BYTE *)(v13 + 28) = 0;
      *(_QWORD *)(v13 + 8) = *(_QWORD *)v13;
      if ( (int)CDisplayLanguageLocalData::_GetLocalResources(v13) >= 0
        && !SHTestTokenMembership(0LL, 0x222u)
        && (unsigned int)CDataDeployment::GetSearchStatus(*(_QWORD *)(v13 + 56)) == 3 )
      {
        CDataDeployment::ResetSearch(*(CDataDeployment **)(v13 + 56));
      }
    }
    else
    {
      v9 = 8;
    }
  }
  else
  {
    v9 = 7;
  }
LABEL_23:
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(a1 + 6), (__int64)v25);
  if ( v9 != 20 )
  {
    v14 = a1[3];
    v15 = 0LL;
    if ( v14 )
    {
      v16 = a1 + 2;
      while ( CompareStringOrdinal(**(LPCWCH **)(*v16 + 8 * v15), -1, lpString2, -1, 1) != 2 )
      {
        if ( ++v15 >= v14 )
        {
          v4 = (size_t *)lpString2;
          goto LABEL_32;
        }
      }
      v17 = *v16;
      if ( v9 == 6 )
      {
        CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(v17 + 8 * v15));
        CTSimpleArray<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>>>::RemoveAt(
          a1 + 2,
          v15);
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(v17 + 8 * v15) + 24LL) = v9;
      }
    }
    else
    {
LABEL_32:
      if ( v9 != 6 )
      {
        v18 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)operator new(
                                                        0x20uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
        v19 = v18;
        v29 = v18;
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
          *((_DWORD *)v19 + 6) = v9;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v19,
                      v4,
                      0xFFFFFFFFFFFFFFFFuLL) < 0 )
            goto LABEL_43;
          v29 = v19;
          v21 = 0;
          v22 = a1[3];
          if ( v22 != a1[5]
            || (v21 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                        a1 + 2,
                        v22 + 1,
                        v20),
                v21 >= 0) )
          {
            v23 = (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **)(a1[2] + 8 * a1[3]++);
            if ( v23 )
            {
              v29 = 0LL;
              *v23 = v19;
            }
          }
          CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v29);
          if ( v21 < 0 )
LABEL_43:
            LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(v19);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v24 = 5 * LODWORD(Value->DebugInfo);
    if ( v24 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_563c514188f8d23b00310d6e042f39bb_Traceguids,
        &asc_180294690[479LL - v24],
        a1);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v25);
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
}

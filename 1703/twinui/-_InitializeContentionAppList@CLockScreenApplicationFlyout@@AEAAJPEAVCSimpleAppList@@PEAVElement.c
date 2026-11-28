/*
 * XREFs of ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802E4F08
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802E5450 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802E5FF8 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804CB740 (-CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1804CB854 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1804CB8B4 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x1804CBD7C (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1804CBE00 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1804CC018 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804CCB4C (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeContentionAppList(
        CLockScreenApplicationFlyout *this,
        CSimpleAppList *peAppList,
        DirectUI::Element *peAppListEmptyDesc)
{
  int Instance; // edi
  SIMPLE_APPLIST_FLAGS v5; // ebx
  bool v6; // si
  unsigned int NCBAvailableEntries; // eax
  unsigned int v8; // r14d
  REGISTERED_NCB_ENTRY *v9; // r12
  unsigned int v10; // r15d
  int v11; // eax
  REGISTERED_NCB_ENTRY *v12; // r13
  unsigned int v13; // r15d
  unsigned int v14; // r14d
  wchar_t **v15; // r8
  REGISTERED_NCB_ENTRY *v16; // rsi
  unsigned __int64 celem; // rdx
  wchar_t **v18; // rdx
  REGISTERED_NCB_ENTRY *rgEntries; // [rsp+40h] [rbp-38h] BYREF
  IBackgroundTaskCapability *pbtc; // [rsp+48h] [rbp-30h] BYREF
  wchar_t **rgpszAppIds; // [rsp+50h] [rbp-28h] BYREF
  ILockScreenApplicationManager *plsam; // [rsp+58h] [rbp-20h] BYREF
  wchar_t **v24; // [rsp+60h] [rbp-18h]
  unsigned int cAppIds; // [rsp+D8h] [rbp+60h] BYREF

  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x28D8u, this->_szFlyoutTitle, 260) - 1) <= 0x103 )
  {
    v5 = SIMPLE_APPLIST_NONE;
    Instance = CoCreateInstance(
                 &CLSID_BackgroundTaskCapability,
                 0LL,
                 1u,
                 &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                 (LPVOID *)&pbtc);
    if ( Instance < 0 )
      return (unsigned int)Instance;
    Instance = CoCreateInstance(
                 &CLSID_LockScreenApplicationManager,
                 0LL,
                 1u,
                 &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
                 (LPVOID *)&plsam);
    if ( Instance < 0 )
    {
LABEL_41:
      pbtc->Release(pbtc);
      return (unsigned int)Instance;
    }
    if ( !IsAppNCBCapable(pbtc, this->_pszCurrentAppId) || CanAppFallbackWithoutNCB(pbtc, this->_pszCurrentAppId) )
    {
      v6 = 0;
    }
    else
    {
      v6 = 1;
      Instance = GetPackageFullNameFromAppId(this->_pszCurrentAppId, (wchar_t **)&rgpszAppIds);
      if ( Instance < 0 )
      {
LABEL_40:
        plsam->Release(plsam);
        goto LABEL_41;
      }
      rgEntries = 0LL;
      cAppIds = 0;
      Instance = GetRegisteredNCBEntries(pbtc, plsam, 0LL, &rgEntries, &cAppIds);
      if ( Instance >= 0 )
      {
        v6 = 0;
        NCBAvailableEntries = GetNCBAvailableEntries();
        v8 = cAppIds;
        if ( cAppIds == NCBAvailableEntries )
        {
          v9 = rgEntries;
          v6 = 1;
          v10 = 0;
          do
          {
            if ( v10 >= v8 )
              break;
            v11 = CompareStringOrdinal((LPCWCH)rgpszAppIds, -1, v9[v10].pszPackageFullName, -1, 1);
            v6 = v11 != 2;
            ++v10;
          }
          while ( v11 != 2 );
          if ( v6 )
            Instance = CSimpleAppList::InitializeElement(
                         peAppList,
                         peAppListEmptyDesc,
                         &rgEntries,
                         v8,
                         (SIMPLE_APPLIST_FLAGS)this->_fShowClearSelection);
        }
        FreeRegisteredNCBEntries(&rgEntries, v8);
      }
      CoTaskMemFree(rgpszAppIds);
    }
    if ( Instance >= 0 && !v6 )
    {
      Instance = plsam->GetRegisteredApps(plsam, this->_lsac, 0LL, 0, &rgpszAppIds, 0LL, &cAppIds);
      if ( Instance >= 0 )
      {
        rgEntries = 0LL;
        if ( !is_mul_ok(cAppIds, 0x28uLL) )
        {
          Instance = -2147024362;
          goto LABEL_39;
        }
        Instance = CTCoAllocPolicy::Alloc((void *)cAppIds, 1, 40LL * cAppIds, (void **)&rgEntries);
        if ( Instance >= 0 )
        {
          v12 = rgEntries;
          v13 = 0;
          v14 = 0;
          while ( 1 )
          {
            if ( v14 >= cAppIds )
            {
LABEL_36:
              if ( Instance >= 0 )
              {
                LOBYTE(v5) = this->_fShowClearSelection;
                Instance = CSimpleAppList::InitializeElement(peAppList, peAppListEmptyDesc, &rgEntries, v13, v5);
              }
              FreeRegisteredNCBEntries(&rgEntries, cAppIds);
              goto LABEL_39;
            }
            v15 = rgpszAppIds;
            v24 = rgpszAppIds;
            if ( rgpszAppIds[v14] )
              break;
LABEL_35:
            ++v14;
            if ( Instance < 0 )
              goto LABEL_36;
          }
          Instance = 0;
          v16 = &v12[v13];
          celem = v16->rgAppIds._celem;
          if ( celem == v16->rgAppIds._celemCapacity )
          {
            Instance = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                         (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&v16->rgAppIds,
                         celem + 1,
                         (unsigned __int64)rgpszAppIds);
            if ( Instance < 0 )
            {
LABEL_32:
              if ( Instance >= 0 )
                rgpszAppIds[v14] = 0LL;
              ++v13;
              goto LABEL_35;
            }
            v15 = v24;
          }
          v18 = &v16->rgAppIds._parray[v16->rgAppIds._celem++];
          if ( v18 )
            *v18 = v15[v14];
          goto LABEL_32;
        }
LABEL_39:
        FreeRegisteredAppsList(&rgpszAppIds, cAppIds);
      }
    }
    goto LABEL_40;
  }
  return (unsigned int)-2147024774;
}

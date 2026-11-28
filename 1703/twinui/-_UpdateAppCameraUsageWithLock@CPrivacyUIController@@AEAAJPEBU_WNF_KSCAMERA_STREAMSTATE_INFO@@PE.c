/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1804A2970
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1804A1FE0 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801A2D04 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1804A12D0 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1804A1320 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x1804A1550 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1804A1B00 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CPrivacyUIController::_UpdateAppCameraUsageWithLock(
        CPrivacyUIController *this,
        const _WNF_KSCAMERA_STREAMSTATE_INFO *pWnfCameraStreamStateInfo,
        const wchar_t *pszAppId,
        bool *pfIsNewEvent)
{
  unsigned __int64 v4; // rdi
  signed int updated; // esi
  unsigned __int64 v10; // rbx
  CPrivacyUIController::_ApplicationCameraState *v11; // rbp
  bool v12; // zf
  CPrivacyUIController::_ApplicationCameraState *v13; // rax
  CPrivacyUIController::_ApplicationCameraState *v14; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v15; // r8
  unsigned __int64 celem; // rdx
  CPrivacyUIController::_ApplicationCameraState **v17; // rdx
  CPrivacyUIController::_ApplicationCameraState *pApplicationCameraState; // [rsp+50h] [rbp+8h]

  v4 = 0LL;
  *pfIsNewEvent = 0;
  updated = 0;
  v10 = 0LL;
  if ( this->_rgAppsUsingCamera._celem )
  {
    v11 = pApplicationCameraState;
    while ( updated >= 0 )
    {
      updated = -2147316575;
      if ( v10 < this->_rgAppsUsingCamera._celem )
      {
        updated = 0;
        v11 = this->_rgAppsUsingCamera._parray[v10];
      }
      if ( updated >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             &v11->_spszAppId,
             pszAppId,
             0xFFFFFFFFFFFFFFFFuLL) == 2 )
      {
        updated = CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
                    v11,
                    pWnfCameraStreamStateInfo,
                    pfIsNewEvent);
        if ( updated < 0 )
          break;
        if ( !CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(v11) )
          CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
            &this->_rgAppsUsingCamera,
            v10);
        return (unsigned int)updated;
      }
      if ( ++v10 >= this->_rgAppsUsingCamera._celem )
        break;
    }
  }
  v12 = pWnfCameraStreamStateInfo->StreamState == 1;
  *pfIsNewEvent = 1;
  if ( v12 )
  {
    v13 = (CPrivacyUIController::_ApplicationCameraState *)operator new(0x40uLL, &std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      v13->_rgInstancesUsingCamera._parray = 0LL;
      v13->_rgInstancesUsingCamera._celem = 0LL;
      v13->_rgInstancesUsingCamera._parrayT = 0LL;
      v13->_rgInstancesUsingCamera._celemCapacity = 0LL;
      v13->_spszAppId._pszStringData = 0LL;
      v13->_spszAppId._cchStringData = 0LL;
      v13->_spszAppId._cchStringDataCapacity = 0LL;
      v13->_iActiveCameraStreams = 0;
    }
    else
    {
      v14 = 0LL;
    }
    updated = v14 == 0LL ? 0x8007000E : 0;
    if ( v14 )
    {
      updated = CPrivacyUIController::_ApplicationCameraState::Initialize(
                  v14,
                  pszAppId,
                  (const _GUID *)pWnfCameraStreamStateInfo);
      if ( updated >= 0 )
      {
        celem = this->_rgAppsUsingCamera._celem;
        updated = 0;
        if ( celem != this->_rgAppsUsingCamera._celemCapacity
          || (updated = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgAppsUsingCamera,
                          celem + 1,
                          v15),
              updated >= 0) )
        {
          v17 = &this->_rgAppsUsingCamera._parray[this->_rgAppsUsingCamera._celem++];
          if ( v17 )
            *v17 = v14;
        }
        if ( updated >= 0 )
          v14 = 0LL;
      }
      if ( v14 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14->_spszAppId);
        if ( v14->_rgInstancesUsingCamera._celem )
        {
          do
            LocalFree(v14->_rgInstancesUsingCamera._parray[v4++]);
          while ( v4 < v14->_rgInstancesUsingCamera._celem );
        }
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)v14);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)v14);
        operator delete(v14);
      }
    }
  }
  return (unsigned int)updated;
}

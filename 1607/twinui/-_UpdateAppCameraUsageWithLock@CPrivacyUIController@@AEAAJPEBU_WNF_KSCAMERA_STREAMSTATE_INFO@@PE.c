/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18056E654
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18056DC80 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x18056CF74 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18056CFCC (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?Release@?$CTSmartObj@PEAV_ApplicationCameraState@CPrivacyUIController@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18056D198 (-Release@-$CTSmartObj@PEAV_ApplicationCameraState@CPrivacyUIController@@V-$CTSmartPtr_PolicyComp.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x18056D254 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18056D844 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 */

__int64 __fastcall CPrivacyUIController::_UpdateAppCameraUsageWithLock(
        CPrivacyUIController *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const WCHAR *a3,
        bool *a4)
{
  int updated; // edi
  unsigned __int64 v9; // rbx
  CPrivacyUIController::_ApplicationCameraState *v10; // rbp
  bool v11; // zf
  CPrivacyUIController::_ApplicationCameraState *v12; // rax
  CPrivacyUIController::_ApplicationCameraState *v13; // rbx
  __int64 v14; // r9
  void *v15; // r8
  __int64 v16; // rdx
  CPrivacyUIController::_ApplicationCameraState **v17; // rdx
  CPrivacyUIController::_ApplicationCameraState *v19; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  updated = 0;
  v9 = 0LL;
  if ( *((_QWORD *)this + 15) )
  {
    v10 = v19;
    while ( updated >= 0 )
    {
      updated = -2147316575;
      if ( v9 < *((_QWORD *)this + 15) )
      {
        updated = 0;
        v10 = *(CPrivacyUIController::_ApplicationCameraState **)(*((_QWORD *)this + 14) + 8 * v9);
      }
      if ( updated >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             (const WCHAR **)v10 + 4,
             a3,
             -1) == 2 )
      {
        updated = CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(
                    (const wchar_t **)v10,
                    a2,
                    a4);
        if ( updated < 0 )
          break;
        if ( !CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(v10) )
          CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
            (_QWORD *)this + 14,
            v9);
        return (unsigned int)updated;
      }
      if ( ++v9 >= *((_QWORD *)this + 15) )
        break;
    }
  }
  v11 = a2->StreamState == 1;
  *a4 = 1;
  if ( v11 )
  {
    v19 = 0LL;
    v12 = (CPrivacyUIController::_ApplicationCameraState *)operator new(
                                                             0x40uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      *(_QWORD *)v12 = 0LL;
      *((_QWORD *)v12 + 1) = 0LL;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_QWORD *)v12 + 3) = 0LL;
      *((_QWORD *)v12 + 4) = 0LL;
      *((_QWORD *)v12 + 5) = 0LL;
      *((_QWORD *)v12 + 6) = 0LL;
      *((_DWORD *)v12 + 14) = 0;
    }
    else
    {
      v13 = 0LL;
    }
    CTSmartObj<CPrivacyUIController::_ApplicationCameraState *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v19);
    v19 = v13;
    if ( v13 )
    {
      updated = CPrivacyUIController::_ApplicationCameraState::Initialize(v13, (const unsigned __int16 *)a3, a2, v14);
      if ( updated >= 0 )
      {
        v16 = *((_QWORD *)this + 15);
        updated = 0;
        if ( v16 != *((_QWORD *)this + 17)
          || (updated = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (__int64)this + 112,
                          v16 + 1,
                          v15),
              updated >= 0) )
        {
          v17 = (CPrivacyUIController::_ApplicationCameraState **)(*((_QWORD *)this + 14)
                                                                 + 8 * (*((_QWORD *)this + 15))++);
          if ( v17 )
            *v17 = v13;
        }
        if ( updated >= 0 )
          v13 = 0LL;
        v19 = v13;
      }
    }
    else
    {
      updated = -2147024882;
    }
    CTSmartObj<CPrivacyUIController::_ApplicationCameraState *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v19);
  }
  return (unsigned int)updated;
}

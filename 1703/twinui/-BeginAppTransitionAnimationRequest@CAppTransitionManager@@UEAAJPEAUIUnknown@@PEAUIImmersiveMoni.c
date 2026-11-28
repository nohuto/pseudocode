/*
 * XREFs of ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B11B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsApplicationTransitionAnimationEnabled@@YA_NXZ @ 0x1801B178C (-IsApplicationTransitionAnimationEnabled@@YA_NXZ.c)
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B1EF4 (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 *     ?_BeginDWMTransitionRequest@CAppTransitionManager@@AEAAJKPEBU_GUID@@@Z @ 0x1801B1FCC (-_BeginDWMTransitionRequest@CAppTransitionManager@@AEAAJKPEBU_GUID@@@Z.c)
 *     ?_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ @ 0x1801B2000 (-_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ.c)
 *     ?_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJ_N@Z @ 0x1801B2084 (-_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJ_N@Z.c)
 *     ?_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B21C4 (-_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_ExcludeVisualType@CAppTransitionManager@@AEAAXW4TEMPORARY_APP_VISUAL_TYPE@@@Z @ 0x1801B22FC (-_ExcludeVisualType@CAppTransitionManager@@AEAAXW4TEMPORARY_APP_VISUAL_TYPE@@@Z.c)
 *     ?_FindPlaceModeVisual@CAppTransitionManager@@AEBAJPEAPEAUITemporaryAppVisual@@@Z @ 0x1801B23D8 (-_FindPlaceModeVisual@CAppTransitionManager@@AEBAJPEAPEAUITemporaryAppVisual@@@Z.c)
 *     ?_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ @ 0x1801B2674 (-_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ.c)
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B2B30 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B2E50 (-_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_TagPlaceVisual@CAppTransitionManager@@AEAAJXZ @ 0x1801B306C (-_TagPlaceVisual@CAppTransitionManager@@AEAAJXZ.c)
 *     ?s_GetImmediateStoryboardIDForAppArrangementAnimation@CAppTransitionManager@@CAKPEAUIAppLayoutOperation@@@Z @ 0x1801B332C (-s_GetImmediateStoryboardIDForAppArrangementAnimation@CAppTransitionManager@@CAKPEAUIAppLayoutOp.c)
 *     ?s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@PEAU_GUID@@1@Z @ 0x1801B3450 (-s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@.c)
 */

__int64 __fastcall CAppTransitionManager::BeginAppTransitionAnimationRequest(
        CAppTransitionManager *this,
        IUnknown *punkLayoutOp,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAMSafeCallout)
{
  HRESULT CurrentApartmentId; // esi
  HRESULT v10; // eax
  int v11; // ebx
  unsigned int v12; // edx
  bool v13; // r12
  int ptr_high; // r13d
  unsigned int ImmediateStoryboardIDForAppArrangementAnimation; // ebx
  _GUID *p_guidScenarioImmediate; // r8
  CAppTransitionManager *v17; // rcx
  ITemporaryAppVisual **v18; // rdx
  CAppTransitionManager *v19; // rcx
  CAppTransitionManager *v20; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutOperation> spLayoutOp; // [rsp+30h] [rbp-48h] BYREF
  unsigned int cOpItems; // [rsp+38h] [rbp-40h] BYREF
  _GUID guidScenarioImmediate; // [rsp+40h] [rbp-38h] BYREF
  _GUID guidScenarioDelayed; // [rsp+50h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+40h]

  if ( IsPPIEdition() && CAppTransitionManager::_IsImmersiveShellIdle((CAppTransitionManager *)((char *)this - 64))
    || !IsApplicationTransitionAnimationEnabled() )
  {
    return 0LL;
  }
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(((unsigned __int64)&this->_rgPublish & -(__int64)(this != (CAppTransitionManager *)64))
                                                     + 0x2C))
    || *(_DWORD *)(((unsigned __int64)&this->_rgPublish & -(__int64)(this != (CAppTransitionManager *)64)) + 0x28) == -3 )
  {
    goto LABEL_12;
  }
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&cOpItems);
  if ( CurrentApartmentId < 0 )
    goto LABEL_11;
  if ( cOpItems != *(_DWORD *)(((unsigned __int64)&this->_rgPublish & -(__int64)(this != (CAppTransitionManager *)64))
                             + 0x28) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_12:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)((unsigned __int64)&this->_rgPublish & -(__int64)(this != (CAppTransitionManager *)64)))
                       ? 0x8001010E
                       : 0;
  else
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  spLayoutOp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLayoutOp);
  v10 = punkLayoutOp->QueryInterface(punkLayoutOp, &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb, (void **)&spLayoutOp);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = CAppTransitionManager::_BeginAnimationStage(
            (CAppTransitionManager *)((char *)this - 64),
            RequestTransition,
            spLayoutOp.ptr_,
            pMonitor,
            pIAMSafeCallout);
    v13 = 0;
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 234;
      goto LABEL_20;
    }
    if ( !BYTE2(this->_spLastActivatedAppView.ptr_) )
      goto LABEL_43;
    v10 = spLayoutOp.ptr_->GetCount(spLayoutOp.ptr_, &cOpItems);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 239;
      goto LABEL_20;
    }
    if ( !cOpItems )
    {
LABEL_43:
      if ( *((_DWORD *)&this[-1]._rgAppSpecialInfo._celem + 67) == 2 )
        CAppTransitionManager::_ClearAnimationPassState((CAppTransitionManager *)((char *)this - 64));
      v11 = -2147019873;
      if ( HIDWORD(this->_rgAppSpecialInfo._parray) )
        v11 = 0;
      goto LABEL_47;
    }
    ptr_high = HIDWORD(this->_spLastActivatedAppView.ptr_);
    if ( (unsigned int)(ptr_high - 2) > 1 )
      v13 = (((__int64 (__fastcall *)(IAppLayoutOperation *))spLayoutOp.ptr_->GetOperationActions)(spLayoutOp.ptr_) & 0x200000) == 0;
    ImmediateStoryboardIDForAppArrangementAnimation = CAppTransitionManager::s_GetImmediateStoryboardIDForAppArrangementAnimation(spLayoutOp.ptr_);
    CAppTransitionManager::s_GetScenarioGUIDForAppArrangementAnimation(
      spLayoutOp.ptr_,
      &guidScenarioImmediate,
      &guidScenarioDelayed);
    if ( (((__int64 (__fastcall *)(IAppLayoutOperation *))spLayoutOp.ptr_->GetOperationActions)(spLayoutOp.ptr_) & 0x400000) == 0 )
    {
      p_guidScenarioImmediate = &guidScenarioImmediate;
      if ( ptr_high == 2 )
        p_guidScenarioImmediate = 0LL;
      v11 = CAppTransitionManager::_BeginDWMTransitionRequest(
              (CAppTransitionManager *)((char *)this - 64),
              ImmediateStoryboardIDForAppArrangementAnimation,
              p_guidScenarioImmediate);
      if ( v11 < 0 )
        goto LABEL_47;
      if ( ptr_high != 2 && !BYTE1(this->_spLastActivatedAppView.ptr_) )
      {
        CAppTransitionManager::_TagDividerBitmap(v17, spLayoutOp.ptr_);
        CAppTransitionManager::_ExcludeVisualType((CAppTransitionManager *)((char *)this - 64), TAVT_BACKGROUND);
      }
      CAppTransitionManager::_ExcludeVisualType((CAppTransitionManager *)((char *)this - 64), TAVT_CLOSE);
      CAppTransitionManager::_ExcludeVisualType((CAppTransitionManager *)((char *)this - 64), TAVT_DRAGVISUAL);
      CAppTransitionManager::_TagApps((CAppTransitionManager *)((char *)this - 64), spLayoutOp.ptr_);
      if ( !v13 )
      {
LABEL_41:
        if ( ptr_high != 2 )
          DwmFlush();
        goto LABEL_43;
      }
      CAppTransitionManager::_EndDWMTransitionRequest((CAppTransitionManager *)((char *)this - 64), 0);
    }
    if ( v13 )
    {
      v11 = CAppTransitionManager::_BeginDWMTransitionRequest(
              (CAppTransitionManager *)((char *)this - 64),
              0x44u,
              &guidScenarioDelayed);
      if ( v11 < 0 )
        goto LABEL_47;
      if ( ((__int64)this->_viewCollection.ptr_ & 4) != 0
        && CAppTransitionManager::_FindPlaceModeVisual((CAppTransitionManager *)((char *)this - 64), v18) >= 0 )
      {
        CAppTransitionManager::_TagPlaceVisual((CAppTransitionManager *)((char *)this - 64));
        CAppTransitionManager::_ExcludeAllPresentedApps(v20, spLayoutOp.ptr_);
      }
      else
      {
        CAppTransitionManager::_TagDividerBitmap(v19, spLayoutOp.ptr_);
        CAppTransitionManager::_ExcludeVisualType((CAppTransitionManager *)((char *)this - 64), TAVT_BACKGROUND);
        CAppTransitionManager::_TagApps((CAppTransitionManager *)((char *)this - 64), spLayoutOp.ptr_);
      }
      if ( (((__int64 (__fastcall *)(IAppLayoutOperation *))spLayoutOp.ptr_->GetOperationActions)(spLayoutOp.ptr_) & 0x400000) != 0 )
        CAppTransitionManager::_EndDWMTransitionRequest((CAppTransitionManager *)((char *)this - 64), 1);
    }
    goto LABEL_41;
  }
  v12 = 232;
LABEL_20:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    v10);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLayoutOp);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)((unsigned __int64)&this->_rgPublish & -(__int64)(this != (CAppTransitionManager *)64)));
  return (unsigned int)v11;
}

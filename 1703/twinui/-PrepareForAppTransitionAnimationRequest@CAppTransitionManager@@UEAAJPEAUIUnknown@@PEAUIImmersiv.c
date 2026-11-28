/*
 * XREFs of ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B1B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsApplicationTransitionAnimationEnabled@@YA_NXZ @ 0x1801B178C (-IsApplicationTransitionAnimationEnabled@@YA_NXZ.c)
 *     ?IsLayoutOperationCrossFadeOnly@CAppTransitionManager@@AEAA_NPEAUIAppLayoutOperationItem@@@Z @ 0x1801B181C (-IsLayoutOperationCrossFadeOnly@CAppTransitionManager@@AEAA_NPEAUIAppLayoutOperationItem@@@Z.c)
 *     ?PrepareAppLayoutOperationForTransition@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@PEAUIAppLayout@@1@Z @ 0x1801B1A10 (-PrepareAppLayoutOperationForTransition@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@.c)
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B1EF4 (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 *     ?_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ @ 0x1801B2000 (-_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ.c)
 *     ?_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ @ 0x1801B2674 (-_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ.c)
 */

__int64 __fastcall CAppTransitionManager::PrepareForAppTransitionAnimationRequest(
        CAppTransitionManager *this,
        IUnknown *punkLayoutOp,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAMSafeCallout)
{
  HRESULT CurrentApartmentId; // edi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  IAppLayoutOperation *ptr; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  IAppLayoutOperation *v16; // rbx
  unsigned int v17; // r12d
  char i; // r13
  IAppLayoutOperation *v19; // rbx
  HRESULT v20; // eax
  unsigned int cOpItems; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> spOpItem; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> spLayoutOp; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> spNewLayout; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> spOldLayout; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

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
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spOpItem);
  if ( CurrentApartmentId < 0 )
    goto LABEL_11;
  if ( LODWORD(spOpItem.ptr_) != *(_DWORD *)(((unsigned __int64)&this->_rgPublish & -(__int64)(this != (CAppTransitionManager *)64))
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
            PrepareTransition,
            spLayoutOp.ptr_,
            pMonitor,
            pIAMSafeCallout);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 85;
      goto LABEL_19;
    }
    v10 = spLayoutOp.ptr_->GetCount(spLayoutOp.ptr_, &cOpItems);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 88;
      goto LABEL_19;
    }
    spOldLayout.ptr_ = 0LL;
    spNewLayout.ptr_ = 0LL;
    ptr = spLayoutOp.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOldLayout);
    v14 = ptr->GetOldAppLayout(ptr, &spOldLayout.ptr_);
    v11 = v14;
    if ( v14 >= 0 )
    {
      v16 = spLayoutOp.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewLayout);
      v14 = v16->GetNewAppLayout(v16, &spNewLayout.ptr_);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v17 = 0;
        for ( i = HIDWORD(this->_spLastActivatedAppView.ptr_) == 1; v17 < cOpItems; ++v17 )
        {
          spOpItem.ptr_ = 0LL;
          v19 = spLayoutOp.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
          if ( v19->GetAt(v19, v17, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, (void **)&spOpItem.ptr_) >= 0 )
          {
            v20 = CAppTransitionManager::PrepareAppLayoutOperationForTransition(
                    (CAppTransitionManager *)((char *)this - 64),
                    spOpItem.ptr_,
                    spOldLayout.ptr_,
                    spNewLayout.ptr_);
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x67u,
                "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                v20);
            if ( i )
              i = CAppTransitionManager::IsLayoutOperationCrossFadeOnly(
                    (CAppTransitionManager *)((char *)this - 64),
                    spOpItem.ptr_);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
        }
        if ( i )
          BYTE2(this->_spLastActivatedAppView.ptr_) = 0;
        if ( *((_DWORD *)&this[-1]._rgAppSpecialInfo._celem + 67) == 2 )
          CAppTransitionManager::_ClearAnimationPassState((CAppTransitionManager *)((char *)this - 64));
        v11 = 0;
        goto LABEL_37;
      }
      v15 = 93;
    }
    else
    {
      v15 = 92;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v14);
LABEL_37:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewLayout);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOldLayout);
    goto LABEL_38;
  }
  v12 = 83;
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    v10);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLayoutOp);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)((unsigned __int64)&this->_rgPublish & -(__int64)(this != (CAppTransitionManager *)64)));
  return v11;
}

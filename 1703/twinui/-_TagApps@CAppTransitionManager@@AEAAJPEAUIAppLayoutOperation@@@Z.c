/*
 * XREFs of ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B2B30
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B11B0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CAppTransitionTagger@@QEAA@XZ @ 0x1801B1130 (--1CAppTransitionTagger@@QEAA@XZ.c)
 *     ?_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z @ 0x1801B2898 (-_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z.c)
 *     ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B2C4C (-_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_TagApps(CAppTransitionManager *this, IAppLayoutOperation *pLayoutOp)
{
  IAppTransitionTargetManager *ptr; // rbx
  unsigned int dwPendingStoryboardID; // ebp
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int i; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int cOpItems; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> spOpItem; // [rsp+58h] [rbp+10h] BYREF
  CAppTransitionTagger appTagger; // [rsp+60h] [rbp+18h] BYREF

  ptr = this->_spAppTaggingManager.ptr_;
  dwPendingStoryboardID = this->_dwPendingStoryboardID;
  appTagger._spTargetManager.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  ptr->InitializeForTagging(ptr, &this->_animationPassState, dwPendingStoryboardID);
  v6 = pLayoutOp->GetCount(pLayoutOp, &cOpItems);
  v7 = v6;
  if ( v6 >= 0 )
  {
    for ( i = 0; i < cOpItems; ++i )
    {
      spOpItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
      if ( pLayoutOp->GetAt(pLayoutOp, i, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, (void **)&spOpItem) >= 0 )
        CAppTransitionManager::_PrepareTaggingInfoForApp(this, spOpItem.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
    }
    if ( this->_animationPassState.atType == AppArrangement && !this->_animationPassState.fIsLauncherVisible )
      CAppTransitionManager::_TagBuffer(this, pLayoutOp);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x198u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v6);
  }
  CAppTransitionTagger::~CAppTransitionTagger(&appTagger);
  return v7;
}

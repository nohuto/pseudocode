/*
 * XREFs of ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EE48
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E1F0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ??1CAppTransitionTagger@@QEAA@XZ @ 0x18001D62C (--1CAppTransitionTagger@@QEAA@XZ.c)
 *     ?InitializeForTagging@CAppTransitionTargetManager@@UEAAJPEBUAnimationPassState@@K@Z @ 0x18001DB50 (-InitializeForTagging@CAppTransitionTargetManager@@UEAAJPEBUAnimationPassState@@K@Z.c)
 *     ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001E98C (-_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z @ 0x18001ECBC (-_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180057D50 (-InternalRelease@-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::_TagApps(CAppTransitionManager *this, struct IAppLayoutOperation *a2)
{
  CAppTransitionTargetManager *v2; // rbx
  unsigned int v4; // ebp
  const struct AnimationPassState *v6; // rdx
  __int64 (__fastcall *v7)(CAppTransitionTargetManager *, const struct AnimationPassState *, int); // rax
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int i; // ebx
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  struct IAppLayoutOperationItem *v15; // [rsp+58h] [rbp+10h] BYREF
  CAppTransitionTargetManager *v16; // [rsp+60h] [rbp+18h] BYREF

  v2 = (CAppTransitionTargetManager *)*((_QWORD *)this + 20);
  v4 = *((_DWORD *)this + 69);
  v16 = v2;
  if ( v2 )
    (*(void (__fastcall **)(CAppTransitionTargetManager *))(*(_QWORD *)v2 + 8LL))(v2);
  v6 = (CAppTransitionManager *)((char *)this + 240);
  v7 = *(__int64 (__fastcall **)(CAppTransitionTargetManager *, const struct AnimationPassState *, int))(*(_QWORD *)v2 + 56LL);
  if ( v7 == CAppTransitionTargetManager::InitializeForTagging )
    CAppTransitionTargetManager::InitializeForTagging(v2, v6, v4);
  else
    v7(v2, v6, v4);
  v8 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v8,
      v12);
  }
  else
  {
    for ( i = 0; i < v14; ++i )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v15);
      if ( (*(int (__fastcall **)(struct IAppLayoutOperation *, _QWORD, GUID *, struct IAppLayoutOperationItem **))(*(_QWORD *)a2 + 32LL))(
             a2,
             i,
             &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
             &v15) >= 0 )
        CAppTransitionManager::_PrepareTaggingInfoForApp(this, v15);
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v15);
    }
    if ( *((_DWORD *)this + 65) == 1 && !*((_BYTE *)this + 257) )
      CAppTransitionManager::_TagBuffer(this, a2);
    v9 = 0;
  }
  CAppTransitionTagger::~CAppTransitionTagger(&v16);
  return v9;
}

/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800526D4
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180052A50 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800524F0 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x180052604 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GlobalRudeWindowNotifications_CreateInstance(
        unsigned int taskPoolContext,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppv)
{
  GlobalRudeWindowNotifications *v6; // rax
  GlobalRudeWindowNotifications *v7; // rax
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  __int64 v10; // r8
  HRESULT v11; // ebx
  int CanCastTo; // eax
  GlobalRudeWindowNotifications *ptr; // rcx
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications> v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  GlobalRudeWindowNotifications *v17; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications> spThis; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v20; // [rsp+78h] [rbp+38h] BYREF

  v16 = -2LL;
  *ppv = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&spThis);
  spThis.ptr_ = 0LL;
  v6 = (GlobalRudeWindowNotifications *)operator new(0x78uLL, &std::nothrow);
  v20.buffer_ = v6;
  v15.ptr_ = v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v20);
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Fu,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      -2147024882);
    goto LABEL_8;
  }
  v17 = v6;
  GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(v6);
  v15.ptr_ = v7;
  v7->m_taskPoolContext = taskPoolContext;
  _InterlockedIncrement(&v7->refcount_);
  spThis.ptr_ = v7;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v15);
  *ppv = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *ppv = (Microsoft::WRL::FtmBase *)spThis.ptr_;
    ptr->AddRef(ptr);
    v11 = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v8, &GUID_a240bbbd_d294_480c_8d38_3786056363f1) )
  {
    *ppv = (Microsoft::WRL::FtmBase *)spThis.ptr_;
    v11 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v9, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413) )
    {
      *ppv = (Microsoft::WRL::FtmBase *)v10;
      v11 = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), riid, ppv);
      v11 = -2147467262;
      if ( CanCastTo >= 0 )
        v11 = 0;
    }
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x50u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
        v11);
      goto LABEL_8;
    }
  }
  (*ppv)->AddRef(*ppv);
LABEL_8:
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&spThis);
  return (unsigned int)v11;
}

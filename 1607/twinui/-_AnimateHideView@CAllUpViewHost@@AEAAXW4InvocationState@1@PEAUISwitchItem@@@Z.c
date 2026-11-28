/*
 * XREFs of ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1800196F4
 * Callers:
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x18001A0D0 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?HideViewForDrag@CAllUpViewHost@@UEAAXXZ @ 0x1804268A0 (-HideViewForDrag@CAllUpViewHost@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x180015870 (-BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x1800178D0 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x180018348 (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180018524 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x18001B6D8 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 *     ?AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180039F5C (-AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D53C (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180061B88 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18019B85C (-InternalRelease@-$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_HideFrames@CAllUpViewHost@@AEAAXXZ @ 0x180426E1C (-_HideFrames@CAllUpViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CAllUpViewHost::_AnimateHideView(__int64 a1, int a2, struct ISwitchItem *a3)
{
  int v5; // r15d
  int v6; // eax
  _QWORD *v7; // r14
  _QWORD *v8; // r12
  _QWORD *v9; // r14
  struct IMultitaskingViewAnimation *v10; // rbx
  __int64 *v11; // rax
  const struct _GUID *v12; // r9
  int v13; // eax
  __int64 (__fastcall *v14)(CMultitaskingViewFrame *, struct IFrameLevelAnimationCoordinator *); // rax
  char v15; // bl
  int v17; // eax
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-40h]
  CMultitaskingViewFrame *v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v23[24]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  struct IFrameLevelAnimationCoordinator *v25; // [rsp+A0h] [rbp+40h] BYREF
  struct ISwitchItem *v26; // [rsp+B0h] [rbp+50h]
  struct IMultitaskingViewAnimation *v27; // [rsp+B8h] [rbp+58h] BYREF

  v26 = a3;
  LODWORD(v25) = 0;
  v21 = 0LL;
  v5 = 0;
  v6 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(a1 + 240, &v21);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3A6,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v6,
      v19);
  v25 = *(struct IFrameLevelAnimationCoordinator **)(a1 + 216);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v25);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v23, &v25, &unk_180642348, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v25);
  v7 = *(_QWORD **)(a1 + 264);
  v8 = &v7[4 * *(_QWORD *)(a1 + 272)];
  if ( v7 == v8 )
  {
LABEL_16:
    *(_DWORD *)(a1 + 1548) = a2;
    goto LABEL_17;
  }
  v9 = v7 + 3;
  while ( 1 )
  {
    v20 = 0LL;
    v25 = 0LL;
    v27 = 0LL;
    if ( *v9 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      v17 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IMultitaskingViewAnimation **))*v9)(
              *v9,
              &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b,
              &v27);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B1,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
          (const char *)(unsigned int)v17,
          v19);
    }
    v5 |= 1u;
    Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(&v25);
    v10 = v27;
    v11 = WeakReference::CWeakRefSource<CAllUpViewHost>::Get((__int64 *)(a1 + 1496), &v22);
    if ( (int)AllUpViewDismissalAnimationCoordinator_CreateInstance(
                (struct IWeakReference *)*v11,
                v10,
                v26,
                v12,
                (void **)&v25) >= 0 )
    {
      v13 = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))v9 - 2,
              (__int64)&v20);
      if ( v13 < 0 )
      {
        v18 = 949LL;
      }
      else
      {
        v14 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *, struct IFrameLevelAnimationCoordinator *))(*(_QWORD *)v20 + 168LL);
        if ( v14 == CMultitaskingViewFrame::BeginAnimation )
          v13 = CMultitaskingViewFrame::BeginAnimation(v20, v25);
        else
          v13 = v14(v20, v25);
        if ( v13 >= 0 )
        {
          v15 = 0;
          goto LABEL_12;
        }
        v18 = 950LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v13,
        v19);
    }
    v15 = 1;
LABEL_12:
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&v22);
    }
    if ( v15 )
      break;
    Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(v9, &v25);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame>::InternalRelease(&v20);
    v9 += 4;
    if ( v9 - 3 == v8 )
      goto LABEL_16;
  }
  if ( a2 == 1 )
  {
    a2 = 2;
  }
  else if ( a2 == 3 )
  {
    a2 = 4;
  }
  *(_DWORD *)(a1 + 1548) = a2;
  if ( a2 == 2 )
    AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&v21);
  else
    CAllUpViewHost::_HideFrames((CAllUpViewHost *)a1);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame>::InternalRelease(&v20);
LABEL_17:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v23);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
}

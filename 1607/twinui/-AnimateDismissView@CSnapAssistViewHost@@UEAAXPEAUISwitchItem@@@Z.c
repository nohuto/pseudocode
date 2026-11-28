/*
 * XREFs of ?AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180016AA0
 * Callers:
 *     ?_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ @ 0x18013B13C (-_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x180015870 (-BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x1800178D0 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x180018348 (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180018524 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ?SnapAssistViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x1800185CC (-SnapAssistViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D53C (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180061B88 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18019B85C (-InternalRelease@-$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnapAssistViewHost::AnimateDismissView(CSnapAssistViewHost *this, struct ISwitchItem *a2)
{
  struct IMultitaskingViewAnimation *v3; // rbx
  struct IWeakReference **v4; // rax
  const struct _GUID *v5; // r8
  int Instance; // eax
  __int64 (__fastcall *v7)(CMultitaskingViewFrame *, struct IFrameLevelAnimationCoordinator *); // rax
  char v8; // bl
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  CMultitaskingViewFrame *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IFrameLevelAnimationCoordinator *v14; // [rsp+50h] [rbp+20h] BYREF
  struct IMultitaskingViewAnimation *v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF

  LODWORD(v14) = 0;
  v15 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IMultitaskingViewAnimation **))this + 8))(
           *((_QWORD *)this + 8),
           &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b,
           &v15);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDD,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
        (const char *)(unsigned int)v9,
        (int)v12[0]);
  }
  v12[0] = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(&v14);
  v3 = v15;
  v4 = (struct IWeakReference **)WeakReference::CWeakRefSource<CAllUpViewHost>::Get((char *)this + 48, &v16);
  Instance = SnapAssistViewDismissalAnimationCoordinator_CreateInstance(*v4, v3, v5, (void **)&v14);
  if ( Instance < 0 )
  {
    v10 = 226LL;
  }
  else
  {
    Instance = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(
                 (char *)this + 32,
                 v12);
    if ( Instance < 0 )
    {
      v10 = 227LL;
    }
    else
    {
      v7 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *, struct IFrameLevelAnimationCoordinator *))(*(_QWORD *)v12[0] + 168LL);
      if ( v7 == CMultitaskingViewFrame::BeginAnimation )
        Instance = CMultitaskingViewFrame::BeginAnimation(v12[0], v14);
      else
        Instance = v7(v12[0], v14);
      if ( Instance >= 0 )
      {
        v8 = 0;
        goto LABEL_8;
      }
      v10 = 228LL;
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
    (const char *)(unsigned int)Instance,
    (int)v12[0]);
  v8 = 1;
LABEL_8:
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&v16);
  if ( v8 )
  {
    v16 = 0LL;
    v11 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>((char *)this + 40, &v16);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE7,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
        (const char *)(unsigned int)v11,
        (int)v12[0]);
    AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame>::InternalRelease(v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
}

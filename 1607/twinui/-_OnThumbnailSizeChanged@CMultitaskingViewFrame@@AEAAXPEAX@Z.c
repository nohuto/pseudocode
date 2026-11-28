/*
 * XREFs of ?_OnThumbnailSizeChanged@CMultitaskingViewFrame@@AEAAXPEAX@Z @ 0x1800154DC
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ThumbnailSourceSizeChanged@MultitaskingViewDismissalAnimationCoordinator@@UEAAXPEAX@Z @ 0x180010050 (-ThumbnailSourceSizeChanged@MultitaskingViewDismissalAnimationCoordinator@@UEAAXPEAX@Z.c)
 *     ?ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z @ 0x180012360 (-ThumbnailSizeChanged@CMultitaskingViewElementBase@@UEAAXPEAX@Z.c)
 *     ?Get@?$CWeakReference@UIUnknown@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015D40 (-Get@-$CWeakReference@UIUnknown@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::_OnThumbnailSizeChanged(CMultitaskingViewFrame *this, void *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v5)(__int64, GUID *, MultitaskingViewDismissalAnimationCoordinator **); // rax
  int v6; // eax
  void (__fastcall *v7)(MultitaskingViewDismissalAnimationCoordinator *, void *); // rax
  CMultitaskingViewElementBase *v8; // rcx
  void (__fastcall *v9)(CMultitaskingViewElementBase *, void *); // rax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  MultitaskingViewDismissalAnimationCoordinator *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  v3 = *((_QWORD *)this + 312);
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    v5 = *(__int64 (__fastcall **)(__int64, GUID *, MultitaskingViewDismissalAnimationCoordinator **))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v5 == (char *)WeakReference::CWeakReference<IUnknown>::Get )
      v6 = WeakReference::CWeakReference<IUnknown>::Get(v3, &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b, &v12);
    else
      v6 = v5(v3, &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b, &v12);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3C7,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
        (const char *)(unsigned int)v6,
        v10);
    }
    else
    {
      v7 = *(void (__fastcall **)(MultitaskingViewDismissalAnimationCoordinator *, void *))(*(_QWORD *)v12 + 32LL);
      if ( v7 == MultitaskingViewDismissalAnimationCoordinator::ThumbnailSourceSizeChanged )
        MultitaskingViewDismissalAnimationCoordinator::ThumbnailSourceSizeChanged(v12, a2);
      else
        v7(v12, a2);
    }
  }
  v8 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 313);
  v9 = *(void (__fastcall **)(CMultitaskingViewElementBase *, void *))(*(_QWORD *)v8 + 480LL);
  if ( v9 == CMultitaskingViewElementBase::ThumbnailSizeChanged )
    CMultitaskingViewElementBase::ThumbnailSizeChanged(v8, a2);
  else
    v9(v8, a2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
}

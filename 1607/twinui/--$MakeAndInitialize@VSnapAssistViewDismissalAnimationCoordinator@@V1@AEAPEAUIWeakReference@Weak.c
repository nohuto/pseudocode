/*
 * XREFs of ??$MakeAndInitialize@VSnapAssistViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Details@WRL@Microsoft@@YAJPEAPEAVSnapAssistViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Z @ 0x1800189E0
 * Callers:
 *     ?SnapAssistViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x1800185CC (-SnapAssistViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference.c)
 * Callees:
 *     ?RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x18000FE60 (-RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@W.c)
 *     ?InternalRelease@?$ComPtr@VSnapAssistViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x180015FBC (-InternalRelease@-$ComPtr@VSnapAssistViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0SnapAssistViewDismissalAnimationCoordinator@@QEAA@XZ @ 0x1800167B0 (--0SnapAssistViewDismissalAnimationCoordinator@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SnapAssistViewDismissalAnimationCoordinator,SnapAssistViewDismissalAnimationCoordinator,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &>(
        MultitaskingViewDismissalAnimationCoordinator **a1,
        struct IWeakReference **a2,
        struct IMultitaskingViewAnimation **a3)
{
  SnapAssistViewDismissalAnimationCoordinator *v6; // rax
  MultitaskingViewDismissalAnimationCoordinator *v7; // rax
  struct IMultitaskingViewAnimation *v8; // r8
  struct IWeakReference *v9; // rdx
  MultitaskingViewDismissalAnimationCoordinator *v10; // rbx
  int v11; // edi
  MultitaskingViewDismissalAnimationCoordinator *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (SnapAssistViewDismissalAnimationCoordinator *)operator new(
                                                        0xD0uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = SnapAssistViewDismissalAnimationCoordinator::SnapAssistViewDismissalAnimationCoordinator(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = MultitaskingViewDismissalAnimationCoordinator::RuntimeClassInitialize(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(MultitaskingViewDismissalAnimationCoordinator *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SnapAssistViewDismissalAnimationCoordinator>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v11;
}

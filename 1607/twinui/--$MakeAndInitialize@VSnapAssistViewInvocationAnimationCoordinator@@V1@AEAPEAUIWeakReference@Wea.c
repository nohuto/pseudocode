/*
 * XREFs of ??$MakeAndInitialize@VSnapAssistViewInvocationAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVSnapAssistViewInvocationAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@$$QEA$$T@Z @ 0x180018890
 * Callers:
 *     ?SnapAssistViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x18001893C (-SnapAssistViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReferenc.c)
 * Callees:
 *     ?RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x1800103C8 (-RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@.c)
 *     ?InternalRelease@?$ComPtr@VSnapAssistViewInvocationAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x180016070 (-InternalRelease@-$ComPtr@VSnapAssistViewInvocationAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0SnapAssistViewInvocationAnimationCoordinator@@QEAA@XZ @ 0x1800168B0 (--0SnapAssistViewInvocationAnimationCoordinator@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SnapAssistViewInvocationAnimationCoordinator,SnapAssistViewInvocationAnimationCoordinator,WeakReference::IWeakReference * &,std::nullptr_t>(
        MultitaskingViewInvocationAnimationCoordinator **a1,
        struct IWeakReference **a2,
        struct IMultitaskingViewAnimation **a3)
{
  SnapAssistViewInvocationAnimationCoordinator *v6; // rax
  MultitaskingViewInvocationAnimationCoordinator *v7; // rax
  struct IMultitaskingViewAnimation *v8; // r8
  struct IWeakReference *v9; // rdx
  MultitaskingViewInvocationAnimationCoordinator *v10; // rbx
  int v11; // edi
  MultitaskingViewInvocationAnimationCoordinator *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (SnapAssistViewInvocationAnimationCoordinator *)operator new(
                                                         0xC8uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = SnapAssistViewInvocationAnimationCoordinator::SnapAssistViewInvocationAnimationCoordinator(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = MultitaskingViewInvocationAnimationCoordinator::RuntimeClassInitialize(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(MultitaskingViewInvocationAnimationCoordinator *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SnapAssistViewInvocationAnimationCoordinator>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v11;
}

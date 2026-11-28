/*
 * XREFs of ??$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Z @ 0x180039FFC
 * Callers:
 *     ?AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180039F5C (-AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAllUpViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x180016938 (-InternalRelease@-$ComPtr@VAllUpViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AllUpViewDismissalAnimationCoordinator@@QEAA@XZ @ 0x18003A790 (--0AllUpViewDismissalAnimationCoordinator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AllUpViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@@Z @ 0x18003A820 (-RuntimeClassInitialize@AllUpViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakRefe.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AllUpViewDismissalAnimationCoordinator,AllUpViewDismissalAnimationCoordinator,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &,ISwitchItem * &>(
        AllUpViewDismissalAnimationCoordinator **a1,
        struct IWeakReference **a2,
        struct IMultitaskingViewAnimation **a3,
        struct ISwitchItem **a4)
{
  AllUpViewDismissalAnimationCoordinator *v8; // rax
  AllUpViewDismissalAnimationCoordinator *v9; // rax
  struct ISwitchItem *v10; // r9
  struct IMultitaskingViewAnimation *v11; // r8
  AllUpViewDismissalAnimationCoordinator *v12; // rbx
  struct IWeakReference *v13; // rdx
  int v14; // edi
  AllUpViewDismissalAnimationCoordinator *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v8 = (AllUpViewDismissalAnimationCoordinator *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = AllUpViewDismissalAnimationCoordinator::AllUpViewDismissalAnimationCoordinator(v8);
    v10 = *a4;
    v11 = *a3;
    v12 = v9;
    v13 = *a2;
    v16 = v9;
    v14 = AllUpViewDismissalAnimationCoordinator::RuntimeClassInitialize(v9, v13, v11, v10);
    if ( v14 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(AllUpViewDismissalAnimationCoordinator *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::ComPtr<AllUpViewDismissalAnimationCoordinator>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v14;
}

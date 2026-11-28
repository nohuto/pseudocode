/*
 * XREFs of ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z @ 0x1800A03F8
 * Callers:
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180097CF4 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VLauncherContract@@@WRL@Microsoft@@IEAAKXZ @ 0x180098468 (-InternalRelease@-$ComPtr@VLauncherContract@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0LauncherContract@@QEAA@XZ @ 0x1800A208C (--0LauncherContract@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800A2130 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LauncherContract,LauncherContract,IShellTargetingContractManager * &,IImmersiveMonitorManager * &>(
        LauncherContract **ppvObject,
        IShellTargetingContractManager **arg1,
        IImmersiveMonitorManager **arg2)
{
  LauncherContract *v6; // rax
  IImmersiveMonitorManager *v7; // r8
  IShellTargetingContractManager *v8; // rdx
  LauncherContract *v9; // rax
  LauncherContract *v10; // rbx
  int v11; // edi
  Microsoft::WRL::ComPtr<LauncherContract> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (LauncherContract *)operator new(0x58uLL, &std::nothrow);
  if ( v6 )
  {
    LauncherContract::LauncherContract(v6);
    v7 = *arg2;
    v8 = *arg1;
    v10 = v9;
    object.ptr_ = v9;
    v11 = LauncherContract::RuntimeClassInitialize(v9, v8, v7);
    if ( v11 >= 0 )
    {
      if ( v10 )
        v10->AddRef(v10);
      *ppvObject = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<LauncherContract>::InternalRelease(&object);
  return (unsigned int)v11;
}

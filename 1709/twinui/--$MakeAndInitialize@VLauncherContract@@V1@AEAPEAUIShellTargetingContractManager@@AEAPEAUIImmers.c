/*
 * XREFs of ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z @ 0x1800926C8
 * Callers:
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180095CA4 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 * Callees:
 *     ??0LauncherContract@@QEAA@XZ @ 0x180093AF4 (--0LauncherContract@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180093B98 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?InternalRelease@?$ComPtr@VLauncherContract@@@WRL@Microsoft@@IEAAKXZ @ 0x180095464 (-InternalRelease@-$ComPtr@VLauncherContract@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LauncherContract,LauncherContract,IShellTargetingContractManager * &,IImmersiveMonitorManager * &>(
        LauncherContract **result,
        IShellTargetingContractManager **<args_0>,
        IImmersiveMonitorManager **<args_1>)
{
  LauncherContract *v6; // rax
  IImmersiveMonitorManager *v7; // r8
  IShellTargetingContractManager *v8; // rdx
  LauncherContract *v9; // rax
  LauncherContract *v10; // rbx
  int v11; // edi
  Microsoft::WRL::ComPtr<LauncherContract> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (LauncherContract *)operator new(0x68uLL, &std::nothrow);
  if ( v6 )
  {
    LauncherContract::LauncherContract(v6);
    v7 = *<args_1>;
    v8 = *<args_0>;
    v10 = v9;
    object.ptr_ = v9;
    v11 = LauncherContract::RuntimeClassInitialize(v9, v8, v7);
    if ( v11 >= 0 )
    {
      if ( v10 )
        v10->AddRef(v10);
      *result = v10;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<LauncherContract>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}

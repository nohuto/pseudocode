/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081110
 * Callers:
 *     ??$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHomeFilter@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1800810B0 (--$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHomeFilter@@@12@$$.c)
 *     ??$MakeAndInitialize@VActivityTracker@@UIActivityTracker@@AEAPEAUIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivityTracker@@AEAPEAUIAppRankProvider@@@Z @ 0x18008D7F8 (--$MakeAndInitialize@VActivityTracker@@UIActivityTracker@@AEAPEAUIAppRankProvider@@@Details@WRL@.c)
 *     ?AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A36D0 (-AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z.c)
 *     ?UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A37F0 (-UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z.c)
 *     _lambda_eb2a12295e864ed1145c800c2c4416cb_::__lambda_eb2a12295e864ed1145c800c2c4416cb_ @ 0x1800A4584 (_lambda_eb2a12295e864ed1145c800c2c4416cb_--__lambda_eb2a12295e864ed1145c800c2c4416cb_.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x180111A14 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}

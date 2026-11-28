/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803544C0
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x180352BD8 (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow.c)
 *     _lambda_a6c7c853bafc99c46def5e1c4c625db5_::__lambda_a6c7c853bafc99c46def5e1c4c625db5_ @ 0x180352DFC (_lambda_a6c7c853bafc99c46def5e1c4c625db5_--__lambda_a6c7c853bafc99c46def5e1c4c625db5_.c)
 *     ??1?$ComPtr@VBadgeWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x180352E20 (--1-$ComPtr@VBadgeWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_G?$CTaskWrapper@AEAV_lambda_a6c7c853bafc99c46def5e1c4c625db5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180352F90 (--_G-$CTaskWrapper@AEAV_lambda_a6c7c853bafc99c46def5e1c4c625db5_@@@ComTaskPool@Internal@Windows@.c)
 *     ?EnsureIcon@BadgeWindow@@AEAAJI@Z @ 0x180353624 (-EnsureIcon@BadgeWindow@@AEAAJI@Z.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VBadgeWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180354D10 (-s_WndProcBase@-$CWRLImpWndProc@VBadgeWindow@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 160LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}

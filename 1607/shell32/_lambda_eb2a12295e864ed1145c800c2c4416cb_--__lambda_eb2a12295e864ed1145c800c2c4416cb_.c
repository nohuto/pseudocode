/*
 * XREFs of _lambda_eb2a12295e864ed1145c800c2c4416cb_::__lambda_eb2a12295e864ed1145c800c2c4416cb_ @ 0x1800A4584
 * Callers:
 *     ?AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A36D0 (-AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z.c)
 *     ?UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A37F0 (-UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A7010 (--_E-$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081110 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x1800A6F60 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_eb2a12295e864ed1145c800c2c4416cb_::__lambda_eb2a12295e864ed1145c800c2c4416cb_(__int64 a1)
{
  void *v2; // rcx
  void (*v3)(void); // rax
  __int64 v4; // rcx
  void (*v5)(void); // rax

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v2);
    else
      v3();
  }
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v5();
  }
}

/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E3FB0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131970 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@@U-$Interface.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131980 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@_ea_180131980.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131990 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@_ea_180131990.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802E3EB8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCLockScr.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::InterfaceList<ILockScreenContentionFlyout,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::InterfaceList<ILockScreenContentionFlyout,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this,
        const _GUID *riid,
        void **ppvObject)
{
  void **v3; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::InterfaceList<ILockScreenContentionFlyout,Microsoft::WRL::Details::Nil> >,0,1> *v4; // r9
  const _GUID *v5; // r10
  int CanCastTo; // ebx
  _QWORD *v7; // r8

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    v4->AddRef(v4);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::InterfaceList<ILockScreenContentionFlyout,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
                  v4,
                  v5,
                  v3,
                  (bool *)v4);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}

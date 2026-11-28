/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803FFA60
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConfirmationInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801BBFA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceList@UIConfirm.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801BBFB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceList@UIConflic.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801BBFC0 (-Release@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceL_ea_1801BBFC0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WGA@EAAKXZ @ 0x1801BBFD0 (-Release@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceL_ea_1801BBFD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CByValueOperationInterrupt,Microsoft::WRL::Details::InterfaceList<IConflictInterrupt,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 108), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v3 + 32) + 104LL))(v3 + 32, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}

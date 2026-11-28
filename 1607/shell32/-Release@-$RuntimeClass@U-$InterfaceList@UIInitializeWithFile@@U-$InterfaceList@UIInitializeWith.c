/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F4260
 * Callers:
 *     SHELL32_FilePlaceholder_CreateInstance @ 0x18005AF80 (SHELL32_FilePlaceholder_CreateInstance.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801BC690 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UII_ea_1801BC690.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801BC6A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UII_ea_1801BC6A0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801BC6B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UII_ea_1801BC6B0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801BC6C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UII_ea_1801BC6C0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1801BC6D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UII_ea_1801BC6D0.c)
 * Callees:
 *     ??_ECFilePlaceholder@@UEAAPEAXI@Z @ 0x18005B040 (--_ECFilePlaceholder@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2420 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CFilePlaceholder *v3; // r10
  CFilePlaceholder *(__fastcall *v4)(CFilePlaceholder *, char); // rax
  void (*v5)(void); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 68), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(CFilePlaceholder *(__fastcall **)(CFilePlaceholder *, char))(*(_QWORD *)v3 + 32LL);
      if ( v4 == CFilePlaceholder::`vector deleting destructor' )
        CFilePlaceholder::`vector deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v5 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        v5();
    }
  }
  return v2;
}

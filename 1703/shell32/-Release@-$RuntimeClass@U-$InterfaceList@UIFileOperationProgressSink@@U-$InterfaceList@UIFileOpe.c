/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E4C0
 * Callers:
 *     CHomeOperationSink_CreateInstance @ 0x18004E270 (CHomeOperationSink_CreateInstance.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180116AA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileOperationProgressSink@@U-$InterfaceL_ea_180116AA0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180116AB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileOperationProgressSink@@U-$InterfaceL_ea_180116AB0.c)
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180050820 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??_GCHomeOperationSink@@UEAAPEAXI@Z @ 0x180051D50 (--_GCHomeOperationSink@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801101C4 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSink,Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSinkPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CHomeOperationSink *v3; // r10
  void *(__fastcall *v4)(CHomeOperationSink *__hidden, unsigned int); // rax
  __int64 v5; // rdx
  void (*v6)(void); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 44), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(CHomeOperationSink *__hidden, unsigned int))(*(_QWORD *)v3 + 152LL);
      v5 = v2 + 1;
      if ( v4 == CHomeOperationSink::`scalar deleting destructor' )
        CHomeOperationSink::`scalar deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v6 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v6 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        v6();
    }
  }
  return v2;
}

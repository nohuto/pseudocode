/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationProgressSink@@UIFileOperationProgressSinkPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007AF70
 * Callers:
 *     CHomeOperationSink_CreateInstance @ 0x18007AE60 (CHomeOperationSink_CreateInstance.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationProgressSink@@UIFileOperationProgressSinkPriv@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180117280 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFi_ea_180117280.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileOperationProgressSink@@UIFileOperationProgressSinkPriv@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180117290 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFi_ea_180117290.c)
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180040430 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??_GCHomeOperationSink@@UEAAPEAXI@Z @ 0x1800A9490 (--_GCHomeOperationSink@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileOperationProgressSink,IFileOperationProgressSinkPriv,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CHomeOperationSink *__hidden, unsigned int); // rax
  void (*v4)(void); // rax

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(CHomeOperationSink *__hidden, unsigned int))(*(_QWORD *)a1 + 152LL);
      if ( v3 == CHomeOperationSink::`scalar deleting destructor' )
        CHomeOperationSink::`scalar deleting destructor'((CHomeOperationSink *)a1, 1u);
      else
        v3((CHomeOperationSink *)a1, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v4 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v4 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        v4();
    }
  }
  return v1;
}

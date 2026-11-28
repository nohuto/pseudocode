/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036040
 * Callers:
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A2E4 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x180064280 (--$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x18007C1A4 (-CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x18007DA98 (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180115500 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICh_ea_180115500.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180115510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICh_ea_180115510.c)
 * Callees:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x180036F40 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180040430 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(FileSystemInterruptSource *__hidden, unsigned int); // rax
  void (*v4)(void); // rax

  v1 = _InterlockedDecrement(a1 + 7);
  if ( v1 )
    return v1;
  if ( a1 )
  {
    v3 = *(void *(__fastcall **)(FileSystemInterruptSource *__hidden, unsigned int))(*(_QWORD *)a1 + 88LL);
    if ( v3 == FileSystemInterruptSource::`scalar deleting destructor' )
      FileSystemInterruptSource::`scalar deleting destructor'((FileSystemInterruptSource *)a1, 1u);
    else
      v3((FileSystemInterruptSource *)a1, 1u);
  }
  if ( !Microsoft::WRL::Details::ModuleBase::module_ )
    return v1;
  v4 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
  if ( (char *)v4 != (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
  {
    v4();
    return v1;
  }
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
  return 0LL;
}

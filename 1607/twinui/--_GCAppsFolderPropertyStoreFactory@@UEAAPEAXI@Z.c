/*
 * XREFs of ??_GCAppsFolderPropertyStoreFactory@@UEAAPEAXI@Z @ 0x18006DD20
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006DC40 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@De.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

CAppsFolderPropertyStoreFactory *__fastcall CAppsFolderPropertyStoreFactory::`scalar deleting destructor'(
        CAppsFolderPropertyStoreFactory *this,
        char a2)
{
  void *v4; // rcx
  volatile int *v5; // rdx
  __int64 v6; // r10
  __int64 v7; // r10

  *(_QWORD *)this = &CAppsFolderPropertyStoreFactory::`vftable';
  v4 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v4);
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    *((_QWORD *)this + 2) = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v6 + 100), v5) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v7 + 48) + 32LL))(v7 + 48, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIGameEntry@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005F940
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int result; // eax
  unsigned int v3; // edi
  void (__fastcall *v4)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  void *v5; // rcx

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  v3 = result;
  if ( !result )
  {
    if ( this )
    {
      v4 = this->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
      if ( (char *)v4 == (char *)CGameEntry::`vector deleting destructor' )
      {
        v5 = *(void **)&this[4].gap8;
        this->__vftable = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)CGameEntry::`vftable';
        operator delete[](v5);
        operator delete[](this[4].__vftable);
        operator delete[](*(void **)&this[3].gap8);
        this->refcount_ = -1073741823;
        operator delete(this);
      }
      else
      {
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, __int64))v4)(
          this,
          1LL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    return v3;
  }
  return result;
}

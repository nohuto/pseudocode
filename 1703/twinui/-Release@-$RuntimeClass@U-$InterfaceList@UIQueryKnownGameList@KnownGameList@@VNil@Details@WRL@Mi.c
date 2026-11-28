/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIQueryKnownGameList@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B93C0
 * Callers:
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x1800B7D10 (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x1800B7DB4 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B9384 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@VCQueryKnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x180189AA8 (--1-$ComPtr@VCQueryKnownGameList@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_ECQueryKnownGameList@@UEAAPEAXI@Z @ 0x18005DFA0 (--_ECQueryKnownGameList@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  CQueryKnownGameList *v2; // r10
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
    {
      v3 = v2->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
      if ( (char *)v3 == (char *)CQueryKnownGameList::`vector deleting destructor' )
        CQueryKnownGameList::`vector deleting destructor'(v2, v1 + 1);
      else
        ((void (__fastcall *)(CQueryKnownGameList *, _QWORD))v3)(v2, v1 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}

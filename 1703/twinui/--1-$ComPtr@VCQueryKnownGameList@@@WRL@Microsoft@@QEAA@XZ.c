/*
 * XREFs of ??1?$ComPtr@VCQueryKnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x180189AA8
 * Callers:
 *     _KnownGameList::CreateQueryKnownGameListInstance_::_1_::dtor$0 @ 0x180140C26 (_KnownGameList--CreateQueryKnownGameListInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CQueryKnownGameList_CQueryKnownGameList_unsigned_short_const_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180140C32 (_Microsoft--WRL--Details--MakeAndInitialize_CQueryKnownGameList_CQueryKnownGameList_unsigned_sho.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CQueryKnownGameList>::~ComPtr<CQueryKnownGameList>(
        Microsoft::WRL::ComPtr<CQueryKnownGameList> *this)
{
  CQueryKnownGameList *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
}

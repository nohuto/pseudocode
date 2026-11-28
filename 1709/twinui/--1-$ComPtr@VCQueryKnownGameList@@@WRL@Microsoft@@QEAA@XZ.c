/*
 * XREFs of ??1?$ComPtr@VCQueryKnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x1801608B0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CQueryKnownGameList_CQueryKnownGameList_unsigned_short_const_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1801122C2 (_Microsoft--WRL--Details--MakeAndInitialize_CQueryKnownGameList_CQueryKnownGameList_ea_1801122C2.c)
 *     _KnownGameList::CreateQueryKnownGameListInstance_::_1_::dtor$0 @ 0x1801124E9 (_KnownGameList--CreateQueryKnownGameListInstance_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release(ptr);
    else
      Release();
  }
}

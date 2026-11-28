/*
 * XREFs of ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18008D588
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z @ 0x18008ED8C (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Detail.c)
 *     s_RegisterClassObjectThread @ 0x180091AD0 (s_RegisterClassObjectThread.c)
 *     _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x180115660 (_dynamic_atexit_destructor_for__g_toastFactory__.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease(
        Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> > *this)
{
  unsigned int result; // eax
  Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      return Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ptr);
    else
      return Release();
  }
  return result;
}

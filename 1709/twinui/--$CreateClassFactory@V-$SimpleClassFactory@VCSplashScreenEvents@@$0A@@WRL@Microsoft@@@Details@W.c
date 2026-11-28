/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCSplashScreenEvents@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180408D00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCSplashScreenEvents@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSplashScreenEvents@@$0A@@12@@Z @ 0x1804090AC (--$MakeAndInitialize@V-$SimpleClassFactory@VCSplashScreenEvents@@$0A@@WRL@Microsoft@@V123@$$V@De.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSplashScreenEvents,0>>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *__formal,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  int v7; // eax
  Microsoft::WRL::SimpleClassFactory<CSplashScreenEvents,0> *ptr; // rbx
  unsigned int v9; // edi
  int v10; // eax
  Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<CSplashScreenEvents,0> > classFactory; // [rsp+20h] [rbp-18h] BYREF

  classFactory.ptr_ = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CSplashScreenEvents,0>,Microsoft::WRL::SimpleClassFactory<CSplashScreenEvents,0>,>(&classFactory.ptr_);
  ptr = classFactory.ptr_;
  v9 = v7;
  if ( v7 >= 0 )
  {
    classFactory.ptr_->flags_ = *flags;
    v10 = ptr->QueryInterface(ptr, riid, (void **)ppFactory);
    v9 = v10;
    if ( (*(_BYTE *)flags & 1) != 0 )
    {
      if ( v10 < 0 )
      {
        ptr->flags_ &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)flags & 4) != 0 )
      {
        Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        ptr = 0LL;
      }
    }
  }
  if ( ptr )
    ptr->Release(ptr);
  return v9;
}

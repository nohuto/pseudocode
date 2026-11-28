/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@12@@Z @ 0x18040B9F8
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18040B940 (--$CreateClassFactory@V-$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@@Details@WR.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0>,Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0>,>(
        Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0> **result)
{
  unsigned int v1; // edi
  Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0> *v3; // rax
  Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0> *v4; // rbx

  v1 = 0;
  *result = 0LL;
  v3 = (Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0> *)operator new(0x18uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3->refcount_ = 1;
    v3->flags_ = 4;
    v3->__vftable = (Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0>_vtbl *)Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0>::`vftable';
    ((void (__fastcall *)(Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0> *))Microsoft::WRL::SimpleClassFactory<CSplashScreenTimer,0>::`vftable'[1])(v3);
    *result = v4;
    v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}

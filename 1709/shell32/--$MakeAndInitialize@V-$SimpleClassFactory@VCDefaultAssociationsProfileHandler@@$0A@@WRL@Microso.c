/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@12@@Z @ 0x18007D51C
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18007D430 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180040FE0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180041090 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>,Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>,>(
        CWebBrowserUtils **a1)
{
  unsigned int v1; // edi
  CWebBrowserUtils *v3; // rax
  CWebBrowserUtils *v4; // rbx
  __int64 (__fastcall *v5)(__int64); // rax
  __int64 (__fastcall *v6)(CWebBrowserUtils *); // rax

  v1 = 0;
  *a1 = 0LL;
  v3 = (CWebBrowserUtils *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 3) = 1;
    *((_DWORD *)v3 + 5) = 4;
    *(_QWORD *)v3 = &Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>::`vftable';
    v5 = (__int64 (__fastcall *)(__int64))*(&Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>::`vftable'
                                          + 1);
    if ( v5 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef((__int64)v4);
    else
      v5((__int64)v4);
    *a1 = v4;
    if ( v4 )
    {
      v6 = *(__int64 (__fastcall **)(CWebBrowserUtils *))(*(_QWORD *)v4 + 16LL);
      if ( v6 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v4);
      else
        v6(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}

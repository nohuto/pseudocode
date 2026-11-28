/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@12@@Z @ 0x1800B64BC
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800B63D0 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006C0D0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006C200 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>,Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>>(
        CWebBrowserUtils **a1)
{
  unsigned int v1; // edi
  CWebBrowserUtils *v3; // rax
  volatile int *v4; // rdx
  CWebBrowserUtils *v5; // rbx
  __int64 (__fastcall *v6)(__int64, volatile int *); // rax
  volatile int *v7; // rdx
  unsigned int (__fastcall *v8)(CWebBrowserUtils *, volatile int *); // rax

  v1 = 0;
  *a1 = 0LL;
  v3 = (CWebBrowserUtils *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 3) = 1;
    *((_DWORD *)v3 + 5) = 4;
    *(_QWORD *)v3 = &Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>::`vftable';
    v6 = (__int64 (__fastcall *)(__int64, volatile int *))*(&Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>::`vftable'
                                                          + 1);
    if ( v6 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        (__int64)v5,
        v4);
    else
      ((void (__fastcall *)(CWebBrowserUtils *))v6)(v5);
    *a1 = v5;
    if ( v5 )
    {
      v8 = *(unsigned int (__fastcall **)(CWebBrowserUtils *, volatile int *))(*(_QWORD *)v5 + 16LL);
      if ( v8 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
          v5,
          v7);
      else
        ((void (__fastcall *)(CWebBrowserUtils *))v8)(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}

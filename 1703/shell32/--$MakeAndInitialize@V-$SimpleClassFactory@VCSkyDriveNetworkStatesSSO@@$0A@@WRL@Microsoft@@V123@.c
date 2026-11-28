/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@12@@Z @ 0x1800BBBA8
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800BBAE0 (--$CreateClassFactory@V-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Det.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006C200 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>,Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>>(
        CWebBrowserUtils **a1)
{
  unsigned int v1; // edi
  CWebBrowserUtils *v3; // rax
  CWebBrowserUtils *v4; // rbx
  volatile int *v5; // rdx
  unsigned int (__fastcall *v6)(CWebBrowserUtils *, volatile int *); // rax

  v1 = 0;
  *a1 = 0LL;
  v3 = (CWebBrowserUtils *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 3) = 1;
    *((_DWORD *)v3 + 5) = 4;
    *(_QWORD *)v3 = &Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>::`vftable';
    ((void (__fastcall *)(CWebBrowserUtils *))*(&Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>::`vftable'
                                              + 1))(v3);
    *a1 = v4;
    v6 = *(unsigned int (__fastcall **)(CWebBrowserUtils *, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v6 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v4,
        v5);
    else
      ((void (__fastcall *)(CWebBrowserUtils *))v6)(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}

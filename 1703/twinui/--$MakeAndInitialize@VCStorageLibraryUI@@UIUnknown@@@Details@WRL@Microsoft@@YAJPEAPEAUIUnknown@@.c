/*
 * XREFs of ??$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800354B0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180035430 (-CreateInstance@-$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIStorageLibrary@Storage@Windows@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIStorageLibrary@Storage@Windows@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180035524 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIStorageLibrary@Storage@Windows@@U-$InterfaceList@UII.c)
 *     ??0CStorageLibraryUI@@QEAA@XZ @ 0x1800356B4 (--0CStorageLibraryUI@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStorageLibrary@Storage@Windows@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180035760 (-Release@-$RuntimeClass@U-$InterfaceList@UIStorageLibrary@Storage@Windows@@U-$InterfaceList@UIIn.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStorageLibraryUI,IUnknown>(IUnknown **ppvObject)
{
  CStorageLibraryUI *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // edi

  *ppvObject = 0LL;
  v2 = (CStorageLibraryUI *)operator new(0x70uLL, &std::nothrow);
  if ( v2 )
  {
    CStorageLibraryUI::CStorageLibraryUI(v2);
    v4 = v3;
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::IStorageLibrary,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::IStorageLibrary,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *)(v3 + 16),
           &GUID_00000000_0000_0000_c000_000000000046,
           (void **)ppvObject);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::IStorageLibrary,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::IStorageLibrary,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *)(v4 + 16));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

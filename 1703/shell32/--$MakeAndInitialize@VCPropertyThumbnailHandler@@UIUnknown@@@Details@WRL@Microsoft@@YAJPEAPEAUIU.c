/*
 * XREFs of ??$MakeAndInitialize@VCPropertyThumbnailHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18000533C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800052A0 (-CreateInstance@-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIExtractImage@@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistFile@@U?$InterfaceList@UIPersistPropertyBag@@U?$InterfaceList@UIExtractIconW@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800053E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIExtractImage@@U-$InterfaceList@UIThumbnailProv.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIExtractImage@@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistFile@@U?$InterfaceList@UIPersistPropertyBag@@U?$InterfaceList@UIExtractIconW@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180005470 (-Release@-$RuntimeClass@U-$InterfaceList@UIExtractImage@@U-$InterfaceList@UIThumbnailProvider@@U.c)
 *     ??0CPropertyThumbnailHandler@@QEAA@XZ @ 0x180005880 (--0CPropertyThumbnailHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPropertyThumbnailHandler,IUnknown>(_QWORD *a1)
{
  CPropertyThumbnailHandler *v2; // rax
  CPropertyThumbnailHandler *v3; // rbx
  __int64 (__fastcall *v4)(CPropertyThumbnailHandler *, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v6; // edi
  void (__fastcall *v7)(CPropertyThumbnailHandler *); // rax

  *a1 = 0LL;
  v2 = (CPropertyThumbnailHandler *)operator new(0x80uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CPropertyThumbnailHandler::CPropertyThumbnailHandler(v2);
    v4 = **(__int64 (__fastcall ***)(CPropertyThumbnailHandler *, GUID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistFile,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistFile,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v4(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v6 = Interface;
    v7 = *(void (__fastcall **)(CPropertyThumbnailHandler *))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistFile,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistFile,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}

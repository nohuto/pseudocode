/*
 * XREFs of ??$MakeAndInitialize@VCStartMenuFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1805A3FAC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCStartMenuFolderThumbnailProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A4820 (-CreateInstance@-$SimpleClassFactory@VCStartMenuFolderThumbnailProvider@@$0A@@WRL@Microsoft@@UEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1805A3C38 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIThumbnailProvider@@U-$InterfaceList@UII_ea_1805A3C38.c)
 *     ??0CStartMenuFolderThumbnailProvider@@QEAA@XZ @ 0x1805A42A4 (--0CStartMenuFolderThumbnailProvider@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCStartMenuFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolderThumbnailProvider@@@Z @ 0x1805A45B8 (-Attach@-$ComPtr@VCStartMenuFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolderTh.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVSecondaryTile@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805B9980 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAU-$I_ea_1805B9980.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolderThumbnailProvider,IUnknown>(_QWORD *a1)
{
  __int64 v1; // rbx
  void *v3; // rax
  CStartMenuFolderThumbnailProvider *v4; // rax
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = CStartMenuFolderThumbnailProvider::CStartMenuFolderThumbnailProvider((CStartMenuFolderThumbnailProvider *)v3);
    Microsoft::WRL::ComPtr<CStartMenuFolderThumbnailProvider>::Attach(&v7, v4);
    v8 = 0LL;
    v1 = v7;
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v7,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v8);
  if ( v1 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::UI::StartScreen::SecondaryTile *> *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  return v5;
}

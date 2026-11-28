/*
 * XREFs of ??0CAppsFolderThumbnailProvider@@QEAA@XZ @ 0x1803EABE8
 * Callers:
 *     ??$MakeAndInitialize@VCAppsFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803EAAF8 (--$MakeAndInitialize@VCAppsFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIThumbnailProvider@@UIInitializeWithItem@@UIExtractIconW@@UIExtractImage@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x180064964 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIThumbnailProvider@@UIInitializeWithI.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 */

CAppsFolderThumbnailProvider *__fastcall CAppsFolderThumbnailProvider::CAppsFolderThumbnailProvider(
        CAppsFolderThumbnailProvider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem,IExtractIconW,IExtractImage,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem,IExtractIconW,IExtractImage,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CAppsFolderThumbnailProvider::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 1) = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CAppsFolderThumbnailProvider::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 3) = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CAppsFolderThumbnailProvider *)((char *)this + 56), 0LL);
  *((_DWORD *)this + 16) = 0;
  return this;
}

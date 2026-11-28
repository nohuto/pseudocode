/*
 * XREFs of ??0CAppsFolderThumbnailProvider@@QEAA@W4ThumbnailOptions@@@Z @ 0x1800627BC
 * Callers:
 *     ?CAppsFolderThumbnailProvider_CreateInstance@@YAJW4ThumbnailOptions@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006453C (-CAppsFolderThumbnailProvider_CreateInstance@@YAJW4ThumbnailOptions@@PEAUIUnknown@@AEBU_GUID@@PE.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIThumbnailProvider@@UIInitializeWithItem@@UIExtractIconW@@UIExtractImage@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x180064964 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIThumbnailProvider@@UIInitializeWithI.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider::CAppsFolderThumbnailProvider(__int64 a1, int a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem,IExtractIconW,IExtractImage,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IThumbnailProvider,IInitializeWithItem,IExtractIconW,IExtractImage,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)a1 = &CAppsFolderThumbnailProvider::`vftable'{for `IThumbnailProvider'};
  *(_QWORD *)(a1 + 8) = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &CAppsFolderThumbnailProvider::`vftable'{for `IExtractIconW'};
  *(_QWORD *)(a1 + 24) = &CAppsFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)(a1 + 56), 0LL);
  *(_DWORD *)(a1 + 64) = a2;
  return a1;
}

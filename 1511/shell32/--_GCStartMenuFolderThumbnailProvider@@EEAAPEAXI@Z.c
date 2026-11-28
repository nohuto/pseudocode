/*
 * XREFs of ??_GCStartMenuFolderThumbnailProvider@@EEAAPEAXI@Z @ 0x1805A44F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CStartMenuFolderThumbnailProvider *__fastcall CStartMenuFolderThumbnailProvider::`scalar deleting destructor'(
        CStartMenuFolderThumbnailProvider *this,
        char a2)
{
  *(_QWORD *)this = &CStartMenuFolderThumbnailProvider::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 1) = &CStartMenuFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CStartMenuFolderThumbnailProvider::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 3) = &CStartMenuFolderThumbnailProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>,1,0>'};
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

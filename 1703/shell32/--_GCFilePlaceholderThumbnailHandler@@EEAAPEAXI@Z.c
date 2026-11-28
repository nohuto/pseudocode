/*
 * XREFs of ??_GCFilePlaceholderThumbnailHandler@@EEAAPEAXI@Z @ 0x18037EA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFilePlaceholderThumbnailHandler *__fastcall CFilePlaceholderThumbnailHandler::`scalar deleting destructor'(
        CFilePlaceholderThumbnailHandler *this,
        char a2)
{
  *(_QWORD *)this = &CFilePlaceholderThumbnailHandler::`vftable';
  *((_QWORD *)this + 1) = &CFilePlaceholderThumbnailHandler::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 2) = &CFilePlaceholderThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>,1,0>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

/*
 * XREFs of ??_ECTypedDataThumbnailHandler@@UEAAPEAXI@Z @ 0x18025C3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CTypedDataThumbnailHandler *__fastcall CTypedDataThumbnailHandler::`vector deleting destructor'(
        CTypedDataThumbnailHandler *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

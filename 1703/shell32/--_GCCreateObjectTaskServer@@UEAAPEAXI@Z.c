/*
 * XREFs of ??_GCCreateObjectTaskServer@@UEAAPEAXI@Z @ 0x180013AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCreateObjectTaskServer *__fastcall CCreateObjectTaskServer::`scalar deleting destructor'(
        CCreateObjectTaskServer *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 32);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

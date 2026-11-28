/*
 * XREFs of ??_EViewUnpinVerb@@UEAAPEAXI@Z @ 0x1805B7790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

ViewUnpinVerb *__fastcall ViewUnpinVerb::`vector deleting destructor'(ViewUnpinVerb *this, char a2)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

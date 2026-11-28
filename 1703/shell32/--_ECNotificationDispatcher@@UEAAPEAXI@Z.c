/*
 * XREFs of ??_ECNotificationDispatcher@@UEAAPEAXI@Z @ 0x180480750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1804806E0 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 */

CNotificationDispatcher *__fastcall CNotificationDispatcher::`vector deleting destructor'(
        CNotificationDispatcher *this,
        char a2)
{
  *((_DWORD *)this + 25) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 11);
  CNotificationDispatcherBase::~CNotificationDispatcherBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

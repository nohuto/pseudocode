/*
 * XREFs of ?AddRef@?$CRefCountedObject@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@UEAAKXZ @ 0x1800BA020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData>::AddRef(
        CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&this->_cRef);
}

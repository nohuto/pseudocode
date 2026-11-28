/*
 * XREFs of ?RecountAdapters@NetworkUXManagerClient@Environment@SystemSettings@@UEAAXPEAH00@Z @ 0x18054BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_CountAdapter@NetworkUXManagerClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x180063164 (-_CountAdapter@NetworkUXManagerClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Environment::NetworkUXManagerClient::RecountAdapters(
        SystemSettings::Environment::NetworkUXManagerClient *this,
        int *a2,
        int *a3,
        int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v8);
  SystemSettings::Environment::NetworkUXManagerClient::_CountAdapter(this, 0LL);
  *a2 = *((_DWORD *)this + 23);
  *a3 = *((_DWORD *)this + 25);
  *a4 = *((_DWORD *)this + 24);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
}

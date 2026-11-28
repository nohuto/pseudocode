/*
 * XREFs of ?RecountAdapters@WcmClient@Environment@SystemSettings@@UEAAXPEAH00@Z @ 0x18056FB30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x18002F3F0 (-_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 */

void __fastcall SystemSettings::Environment::WcmClient::RecountAdapters(
        SystemSettings::Environment::WcmClient *this,
        int *a2,
        int *a3,
        int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v8);
  SystemSettings::Environment::WcmClient::_CountAdapter(this, 0LL);
  *a2 = *((_DWORD *)this + 25);
  *a3 = *((_DWORD *)this + 27);
  *a4 = *((_DWORD *)this + 26);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
}

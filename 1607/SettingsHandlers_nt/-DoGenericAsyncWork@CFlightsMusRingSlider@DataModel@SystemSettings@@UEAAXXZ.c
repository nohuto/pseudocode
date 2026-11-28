/*
 * XREFs of ?DoGenericAsyncWork@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXXZ @ 0x1801E4DC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ExecuteAdminFlowString@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@PEBGW4FlightingTelemetryFlags@@@Z @ 0x1801E0BF0 (-ExecuteAdminFlowString@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@PEBGW4FlightingTel.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::DoGenericAsyncWork(size_t *this)
{
  int v2; // eax
  int v3; // edi
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v5[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-228h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(this + 50), (__int64)v5);
  memset_0(v6, 0, 0x208uLL);
  v2 = StringCchCopyW(v6, 0x104uLL, this + 55);
  v3 = *((_DWORD *)this + 240);
  v4 = v2;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v5);
  if ( v4 >= 0 )
    SystemSettings::DataModel::ExecuteAdminFlowString(0x11u, (__int64)v6, v3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v5);
}

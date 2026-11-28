/*
 * XREFs of ?DoGenericAsyncWork@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B9960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z @ 0x1801B51B0 (-AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::DoGenericAsyncWork(
        SystemSettings::DataModel::CFlightsMusRingSlider *this)
{
  int v2; // eax
  int v3; // edi
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v5[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v6; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v7[526]; // [rsp+32h] [rbp-226h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 384, (__int64)v5);
  v6 = 0;
  memset_0(v7, 0, 0x206uLL);
  v2 = StringCchCopyW(&v6, 0x104uLL, (const unsigned __int16 *)this + 212);
  v3 = *((_DWORD *)this + 236);
  v4 = v2;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v5);
  if ( v4 >= 0 )
    SystemSettings::DataModel::AdminFlowSetRegValueString((__int64)L"SetFlightsRing", (__int64)&v6, v3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v5);
}

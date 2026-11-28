/*
 * XREFs of ?DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ @ 0x1801DCCD0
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

void __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::DoGenericAsyncWork(
        SystemSettings::DataModel::CFlightsMusBranchPath *this)
{
  char *v1; // r14
  int v3; // esi
  int v4; // eax
  unsigned int v5; // r15d
  int v6; // ebx
  int v7; // ebx
  _RTL_CRITICAL_SECTION *v8; // [rsp+28h] [rbp-E0h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 v10[264]; // [rsp+38h] [rbp-D0h] BYREF

  v1 = (char *)this + 360;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 360, (__int64)&v9);
  v3 = *((_DWORD *)this + 361);
  *((_DWORD *)this + 361) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( (v3 & 0x10) != 0 )
  {
    LOWORD(v3) = v3 & 0xFFEF;
    memset_0(v10, 0, 0x208uLL);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v1, (__int64)&v8);
    v4 = StringCchCopyW(v10, 0x104uLL, (size_t *)this + 50);
    v5 = *((_DWORD *)this + 360);
    v6 = v4;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
    if ( v6 < 0 || (int)SystemSettings::DataModel::ExecuteAdminFlowString(15LL, v10, v5) < 0 )
    {
LABEL_8:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  }
  if ( (v3 & 0x100) != 0 )
  {
    memset_0(v10, 0, 0x208uLL);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v1, (__int64)&v8);
    v7 = StringCchCopyW(v10, 0x104uLL, (size_t *)this + 115);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
    if ( v7 >= 0 )
      SystemSettings::DataModel::ExecuteAdminFlowString(14LL, v10, 2LL);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}

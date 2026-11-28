/*
 * XREFs of ??1?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x18002B038
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18002D7F4 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x18002B194 (--1UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18002CA30 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180046B9C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::~ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
        _QWORD *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  void *v3; // rdx
  wil::details *LockSemaphore; // rcx
  void *v5; // rdx
  wil::details *v6; // rcx
  wil::details *v7; // rcx
  wil::details *v8; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 4);
  wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(a1 + 4));
  LockSemaphore = (wil::details *)v2[6].LockSemaphore;
  if ( LockSemaphore )
    wil::details::FreeProcessHeap(LockSemaphore, v3);
  DeleteCriticalSection(v2 + 5);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)&v2->LockCount);
  v6 = (wil::details *)a1[3];
  if ( v6 )
    wil::details::CloseHandle(v6, v5);
  v7 = (wil::details *)a1[2];
  if ( v7 )
    wil::details::CloseHandle(v7, v5);
  v8 = (wil::details *)a1[1];
  if ( v8 )
    wil::details::CloseHandle(v8, v5);
}

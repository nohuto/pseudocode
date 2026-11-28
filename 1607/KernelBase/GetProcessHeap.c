/*
 * XREFs of GetProcessHeap @ 0x180052A60
 * Callers:
 *     ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18001E14C (--_G-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAX.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004920C (BasepCopyEncryptionIfNeeded.c)
 *     SetWaitableTimerEx @ 0x1800523C0 (SetWaitableTimerEx.c)
 *     GetPhysicallyInstalledSystemMemory @ 0x1800524E0 (GetPhysicallyInstalledSystemMemory.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800A2C20 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x1800A2CCC (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800A2F2C (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     vhwprintf_s @ 0x1800B0788 (vhwprintf_s.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x1800B65F8 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}

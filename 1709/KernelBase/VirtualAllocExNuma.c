/*
 * XREFs of VirtualAllocExNuma @ 0x18006F4E0
 * Callers:
 *     WerpGetRecoveryRoutine @ 0x180006740 (WerpGetRecoveryRoutine.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180013708 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180014530 (-WerpInitPEBStore@@YAJXZ.c)
 *     VirtualAllocEx @ 0x18006F4B0 (VirtualAllocEx.c)
 *     WerpGetDebugger @ 0x1800DD75C (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1800DDE54 (WerpLaunchAeDebug.c)
 *     OfferVirtualMemoryInternal @ 0x1800E1788 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x1800E1AE0 (ReclaimVirtualMemory.c)
 *     VirtualAllocFromApp @ 0x1800E1D50 (VirtualAllocFromApp.c)
 *     UnhandledExceptionFilter @ 0x1800E8CB0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

LPVOID __stdcall VirtualAllocExNuma(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flAllocationType,
        DWORD flProtect,
        DWORD nndPreferred)
{
  ULONG AllocationType; // r9d
  int v7; // eax
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( lpAddress && (unsigned __int64)lpAddress < (unsigned int)ReserveAlignment || nndPreferred - 64 <= 0xFFFFFFBE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    AllocationType = flAllocationType & 0xFFFFFFC0;
    if ( nndPreferred != -1 )
      AllocationType |= nndPreferred + 1;
    v7 = NtAllocateVirtualMemory(hProcess, &BaseAddress, 0LL, &RegionSize, AllocationType, flProtect);
    if ( v7 >= 0 )
      return BaseAddress;
    BaseSetLastNTError(v7);
  }
  return 0LL;
}

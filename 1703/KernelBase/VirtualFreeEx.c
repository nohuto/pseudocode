/*
 * XREFs of VirtualFreeEx @ 0x1800573D0
 * Callers:
 *     UnhandledExceptionFilter @ 0x1800067C0 (UnhandledExceptionFilter.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18000F694 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x18000FA28 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpGetRecoveryRoutine @ 0x1800572A0 (WerpGetRecoveryRoutine.c)
 *     WerpGetDebugger @ 0x1800D43F4 (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1800D49A8 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualFreeEx(HANDLE hProcess, LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  NTSTATUS v9; // ecx
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+18h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( (dwFreeType & 0x8000) != 0 && dwSize )
  {
    v9 = -1073741811;
  }
  else
  {
    v6 = NtFreeVirtualMemory(hProcess, &BaseAddress, &RegionSize, dwFreeType);
    v7 = v6;
    if ( v6 >= 0 )
      return 1;
    if ( v6 == -1073741755 && hProcess == (HANDLE)-1LL )
    {
      if ( RtlFlushSecureMemoryCache(BaseAddress, RegionSize) )
      {
        v7 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType);
        if ( v7 >= 0 )
          return 1;
      }
    }
    v9 = v7;
  }
  BaseSetLastNTError(v9);
  return 0;
}

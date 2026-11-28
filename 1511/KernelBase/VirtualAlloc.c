/*
 * XREFs of VirtualAlloc @ 0x180053890
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x1800C18F0 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x1800C1BF0 (ReclaimVirtualMemory.c)
 *     VirtualAllocFromApp @ 0x1800C1E30 (VirtualAllocFromApp.c)
 *     UnhandledExceptionFilter @ 0x1800C7CB0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
{
  void *v4; // rbx
  int v5; // eax
  PVOID BaseAddress; // [rsp+40h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( lpAddress && (unsigned __int64)lpAddress < (unsigned int)ReserveAlignment )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v5 = NtAllocateVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &BaseAddress,
           0LL,
           &RegionSize,
           flAllocationType & 0xFFFFFFC0,
           flProtect);
    if ( v5 < 0 )
      BaseSetLastNTError(v5);
    else
      return BaseAddress;
  }
  return v4;
}

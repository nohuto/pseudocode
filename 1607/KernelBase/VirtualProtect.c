/*
 * XREFs of VirtualProtect @ 0x18005BB70
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x1800C2CF0 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x1800C3040 (ReclaimVirtualMemory.c)
 *     VirtualProtectFromApp @ 0x1800C3350 (VirtualProtectFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualProtect(LPVOID lpAddress, SIZE_T dwSize, DWORD flNewProtect, PDWORD lpflOldProtect)
{
  NTSTATUS v6; // eax
  BOOL v7; // ebx
  int v8; // edi
  SIZE_T MemoryLength; // [rsp+50h] [rbp+8h] BYREF
  PVOID MemoryCache; // [rsp+58h] [rbp+10h] BYREF

  MemoryLength = dwSize;
  MemoryCache = lpAddress;
  v6 = NtProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &MemoryCache, &MemoryLength, flNewProtect, lpflOldProtect);
  v7 = 0;
  v8 = v6;
  if ( v6 >= 0 )
    return 1;
  if ( v6 == -1073741755 )
  {
    if ( RtlFlushSecureMemoryCache(MemoryCache, MemoryLength) )
    {
      v8 = NtProtectVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &MemoryCache,
             &MemoryLength,
             flNewProtect,
             lpflOldProtect);
      if ( v8 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v8);
  return v7;
}

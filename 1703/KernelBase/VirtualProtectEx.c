/*
 * XREFs of VirtualProtectEx @ 0x180004460
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x1800D8228 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x1800D8590 (ReclaimVirtualMemory.c)
 *     VirtualProtectFromApp @ 0x1800D8840 (VirtualProtectFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualProtectEx(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flNewProtect,
        PDWORD lpflOldProtect)
{
  ULONG *OldAccessProtection; // rbp
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebx
  PVOID MemoryCache; // [rsp+58h] [rbp+10h] BYREF
  SIZE_T MemoryLength; // [rsp+60h] [rbp+18h] BYREF

  MemoryLength = dwSize;
  MemoryCache = lpAddress;
  OldAccessProtection = lpflOldProtect;
  v8 = NtProtectVirtualMemory(hProcess, &MemoryCache, &MemoryLength, flNewProtect, lpflOldProtect);
  v9 = v8;
  if ( v8 >= 0 )
    return 1;
  if ( v8 == -1073741755 && hProcess == (HANDLE)-1LL )
  {
    if ( RtlFlushSecureMemoryCache(MemoryCache, MemoryLength) )
    {
      v9 = NtProtectVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &MemoryCache,
             &MemoryLength,
             flNewProtect,
             OldAccessProtection);
      if ( v9 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError((unsigned int)v9);
  return 0;
}

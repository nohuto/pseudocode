/*
 * XREFs of VirtualFree @ 0x180058DF0
 * Callers:
 *     UnhandledExceptionFilter @ 0x18005BC30 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
{
  BOOL v3; // ebx
  NTSTATUS v5; // eax
  NTSTATUS v6; // edi
  NTSTATUS v8; // ecx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( (dwFreeType & 0x8000) != 0 && dwSize )
  {
    v8 = -1073741811;
LABEL_11:
    BaseSetLastNTError(v8);
    return v3;
  }
  v5 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( v5 != -1073741755
      || !RtlFlushSecureMemoryCache(BaseAddress, RegionSize)
      || (v6 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType), v6 < 0) )
    {
      v8 = v6;
      goto LABEL_11;
    }
  }
  return 1;
}

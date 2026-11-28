/*
 * XREFs of OfferVirtualMemoryInternal @ 0x1800D8228
 * Callers:
 *     DiscardVirtualMemory @ 0x1800D8060 (DiscardVirtualMemory.c)
 *     OfferVirtualMemory @ 0x1800D8210 (OfferVirtualMemory.c)
 * Callees:
 *     VirtualProtectEx @ 0x180004460 (VirtualProtectEx.c)
 *     VirtualAllocExNuma @ 0x18000FF30 (VirtualAllocExNuma.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     VirtualUnlock @ 0x180040CC0 (VirtualUnlock.c)
 *     ProcessVirtualMemory @ 0x1800D83D8 (ProcessVirtualMemory.c)
 */

__int64 __fastcall OfferVirtualMemoryInternal(
        unsigned __int64 lpAddress,
        SIZE_T dwSize,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned __int128 v9; // rtt
  NTSTATUS VirtualMemory; // eax
  NTSTATUS v11; // ecx
  unsigned int v13; // r15d
  unsigned int VmInformation; // [rsp+30h] [rbp-50h] BYREF
  DWORD flOldProtect; // [rsp+34h] [rbp-4Ch] BYREF
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+38h] [rbp-48h] BYREF
  _BYTE VirtualMemoryInformation[24]; // [rsp+48h] [rbp-38h] BYREF
  SIZE_T v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+6Ch] [rbp-14h]
  unsigned int v22; // [rsp+B0h] [rbp+30h] BYREF

  v4 = 0;
  if ( !lpAddress )
    return 87;
  if ( lpAddress % (unsigned int)Size )
    return 87;
  if ( !dwSize )
    return 87;
  *(_QWORD *)&v9 = dwSize;
  *((_QWORD *)&v9 + 1) = lpAddress % (unsigned int)Size;
  if ( (unsigned __int64)(v9 % (unsigned int)Size) )
    return 87;
  VirtualMemory = NtQueryVirtualMemory(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    (PVOID)lpAddress,
                    MemoryBasicInformation,
                    VirtualMemoryInformation,
                    0x30uLL,
                    0LL);
  if ( VirtualMemory < 0 )
    goto LABEL_6;
  if ( v19 < dwSize || v21 != 4 || v20 != 4096 )
  {
    v11 = -1073741755;
    return RtlNtStatusToDosError(v11);
  }
  VirtualMemory = ProcessVirtualMemory(lpAddress, dwSize, a4, &v22);
  if ( VirtualMemory >= 0 )
  {
    v13 = v22;
  }
  else
  {
    if ( !a4 )
    {
LABEL_6:
      v11 = VirtualMemory;
      return RtlNtStatusToDosError(v11);
    }
    v13 = 4;
  }
  if ( VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)lpAddress, dwSize, 0x80000u, 4u, 0xFFFFFFFF) != (LPVOID)lpAddress )
    return GetLastError();
  if ( a4 )
    a3 = 1;
  VmInformation = a3;
  if ( a3 < v13 )
  {
    VirtualAddresses.VirtualAddress = (PVOID)lpAddress;
    VirtualAddresses.NumberOfBytes = dwSize;
    NtSetInformationVirtualMemory(
      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
      VmPagePriorityInformation,
      1uLL,
      &VirtualAddresses,
      &VmInformation,
      4u);
  }
  if ( a4 )
    VirtualUnlock((LPVOID)lpAddress, dwSize);
  else
    VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)lpAddress, dwSize, 1u, &flOldProtect);
  return v4;
}

/*
 * XREFs of PciGetAcpiTable @ 0x1C0057A2C
 * Callers:
 *     DriverEntry @ 0x1C005740C (DriverEntry.c)
 * Callees:
 *     memmove @ 0x1C000C480 (memmove.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 */

PVOID __fastcall PciGetAcpiTable(int a1)
{
  PVOID v1; // rsi
  _DWORD *PoolWithTag; // rax
  _DWORD *v4; // rdi
  NTSTATUS SystemInformation; // eax
  int v7; // ebx
  PVOID v8; // rax
  size_t Size; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  LODWORD(Size) = 16;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x42696350u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)Size);
    v4[3] = 0;
    *v4 = 1094930505;
    v4[1] = 1;
    v4[2] = a1;
    SystemInformation = ZwQuerySystemInformation(SystemFirmwareTableInformation, v4, Size, (PULONG)&Size);
    if ( SystemInformation >= 0 )
      SystemInformation = -1073741823;
    if ( SystemInformation == -1073741789 )
    {
      ExFreePoolWithTag(v4, 0x42696350u);
      v4 = ExAllocatePoolWithTag(PagedPool, (unsigned int)Size, 0x42696350u);
      if ( !v4 )
        return v1;
      v7 = Size - 16;
      memset(v4, 0, (unsigned int)Size);
      *v4 = 1094930505;
      v4[1] = 1;
      v4[2] = a1;
      v4[3] = v7;
      if ( ZwQuerySystemInformation(SystemFirmwareTableInformation, v4, Size, (PULONG)&Size) >= 0 )
      {
        v8 = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v4[3], 0x42696350u);
        v1 = v8;
        if ( v8 )
          memmove(v8, v4 + 4, (unsigned int)v4[3]);
      }
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return v1;
}

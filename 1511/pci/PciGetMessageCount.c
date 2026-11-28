/*
 * XREFs of PciGetMessageCount @ 0x1C0034450
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0032380 (PciBuildRequirementsList.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0033520 (PciGetRegistryValue.c)
 */

NTSTATUS __fastcall PciGetMessageCount(__int64 a1, unsigned int *a2)
{
  NTSTATUS result; // eax
  _DWORD *v5; // rax
  int RegistryValue; // edi
  unsigned int v7; // edi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  DeviceRegKey = 0LL;
  P = 0LL;
  if ( !*(_QWORD *)(a1 + 136)
    && *(_BYTE *)(a1 + 56)
    && *(_BYTE *)(a1 + 44) == 1
    && !BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) )
  {
    return 0;
  }
  result = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 64), 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 945) != 2 )
      goto LABEL_9;
    v5 = *(_DWORD **)(a1 + 136);
    if ( v5 )
    {
      if ( ((*v5 - 4) & 0xFFFFFFFD) == 0 )
        goto LABEL_9;
    }
    RegistryValue = PciGetRegistryValue(
                      L"MSISupported",
                      L"Interrupt Management\\MessageSignaledInterruptProperties",
                      DeviceRegKey,
                      4,
                      &P,
                      (ULONG *)&v8);
    if ( RegistryValue < 0 )
    {
LABEL_13:
      if ( P )
        ExFreePoolWithTag(P, 0x42696350u);
      if ( DeviceRegKey )
        ZwClose(DeviceRegKey);
      return RegistryValue;
    }
    if ( (unsigned int)v8 < 4 )
    {
      RegistryValue = -1073741789;
      goto LABEL_13;
    }
    if ( *(_DWORD *)P )
    {
LABEL_9:
      v7 = *(_DWORD *)(a1 + 980);
      if ( (int)PciGetRegistryValue(
                  L"MessageNumberLimit",
                  L"Interrupt Management\\MessageSignaledInterruptProperties",
                  DeviceRegKey,
                  4,
                  &P,
                  (ULONG *)&v8) >= 0 )
      {
        if ( (unsigned int)v8 < 4 )
        {
          RegistryValue = -1073741789;
          goto LABEL_13;
        }
        if ( *(_DWORD *)P < v7 )
          v7 = *(_DWORD *)P;
      }
      if ( v7 > 0x10 && *(_DWORD *)(a1 + 976) == 2 )
        v7 = 16;
      *a2 = v7;
    }
    RegistryValue = 0;
    goto LABEL_13;
  }
  return result;
}

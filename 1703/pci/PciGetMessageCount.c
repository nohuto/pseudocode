/*
 * XREFs of PciGetMessageCount @ 0x1C0037C00
 * Callers:
 *     PciBuildRequirementsList @ 0x1C0031350 (PciBuildRequirementsList.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0036E40 (PciGetRegistryValue.c)
 */

NTSTATUS __fastcall PciGetMessageCount(__int64 a1, unsigned int *a2)
{
  NTSTATUS result; // eax
  _DWORD *v5; // rax
  int RegistryValue; // edi
  PVOID v7; // rcx
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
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
    if ( *(_BYTE *)(a1 + 945) == 2 )
    {
      v5 = *(_DWORD **)(a1 + 136);
      if ( !v5 || ((*v5 - 4) & 0xFFFFFFFD) != 0 )
      {
        RegistryValue = PciGetRegistryValue(
                          L"MSISupported",
                          L"Interrupt Management\\MessageSignaledInterruptProperties",
                          DeviceRegKey,
                          4,
                          &P,
                          (ULONG *)&v10);
        if ( RegistryValue < 0 )
          goto LABEL_30;
        v7 = P;
        if ( (unsigned int)v10 < 4 )
        {
          RegistryValue = -1073741789;
          goto LABEL_14;
        }
        if ( !*(_DWORD *)P )
        {
LABEL_13:
          RegistryValue = 0;
LABEL_14:
          if ( v7 )
            ExFreePoolWithTag(v7, 0x42696350u);
          if ( DeviceRegKey )
            ZwClose(DeviceRegKey);
          return RegistryValue;
        }
        ExFreePoolWithTag(P, 0x42696350u);
        P = 0LL;
      }
    }
    v8 = *(_DWORD *)(a1 + 980);
    v9 = PciGetRegistryValue(
           L"MessageNumberLimit",
           L"Interrupt Management\\MessageSignaledInterruptProperties",
           DeviceRegKey,
           4,
           &P,
           (ULONG *)&v10);
    v7 = P;
    if ( v9 < 0 )
    {
LABEL_11:
      if ( v8 > 0x10 && *(_DWORD *)(a1 + 976) == 2 )
        v8 = 16;
      *a2 = v8;
      goto LABEL_13;
    }
    if ( (unsigned int)v10 >= 4 )
    {
      if ( *(_DWORD *)P < v8 )
        v8 = *(_DWORD *)P;
      goto LABEL_11;
    }
    RegistryValue = -1073741789;
LABEL_30:
    v7 = P;
    goto LABEL_14;
  }
  return result;
}

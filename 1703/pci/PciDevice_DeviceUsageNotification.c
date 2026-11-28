/*
 * XREFs of PciDevice_DeviceUsageNotification @ 0x1C003AB80
 * Callers:
 *     <none>
 * Callees:
 *     PciLocalDeviceUsage @ 0x1C003AC58 (PciLocalDeviceUsage.c)
 *     PciSendPnpIrp @ 0x1C003ACA0 (PciSendPnpIrp.c)
 *     PciEarlyRestoreAddListItem @ 0x1C003CEFC (PciEarlyRestoreAddListItem.c)
 */

__int64 __fastcall PciDevice_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int128 v6; // xmm0
  __int64 v7; // rcx
  __int128 v8; // xmm1
  int v9; // esi
  _BYTE v11[8]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+28h] [rbp-50h]
  __int128 v13; // [rsp+38h] [rbp-40h]

  v3 = *(_QWORD *)(a3 + 80);
  v4 = a3;
  if ( !v3 )
    goto LABEL_4;
  if ( !*(_QWORD *)(v3 + 232) )
    goto LABEL_4;
  v6 = *(_OWORD *)(a2 + 8);
  v7 = *(_QWORD *)(v3 + 216);
  v8 = *(_OWORD *)(a2 + 24);
  v11[0] = *(_BYTE *)a2;
  v11[1] = *(_BYTE *)(a2 + 1);
  v12 = v6;
  v13 = v8;
  v9 = PciSendPnpIrp(v7, v11);
  if ( v9 >= 0 )
  {
LABEL_4:
    LOBYTE(a3) = *(_BYTE *)(a2 + 8);
    v9 = PciLocalDeviceUsage(v4 + 12, *(unsigned int *)(a2 + 16), a3);
  }
  if ( *(_BYTE *)(a2 + 8) && !*(_BYTE *)(v4 + 44) && (*(_DWORD *)(a2 + 16) == 2 || *(_DWORD *)(a2 + 16) == 3) )
    PciEarlyRestoreAddListItem(*(unsigned int *)(v4 + 24), v4 + 28);
  return (unsigned int)v9;
}

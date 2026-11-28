/*
 * XREFs of PartitionIoctlQueryProperty @ 0x1C00134E4
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00021C0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PartitionOffset @ 0x1C00047A0 (PartitionOffset.c)
 */

__int64 __fastcall PartitionIoctlQueryProperty(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  int v5; // edi
  __int64 v7; // rbp
  char v8; // r10
  char v9; // dl
  __int64 v10; // rax
  __int64 v11; // r9

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 16) < 0xCu )
  {
    v5 = -1073741820;
LABEL_9:
    *(_DWORD *)(a2 + 48) = v5;
    IofCompleteRequest((PIRP)a2, 0);
    return (unsigned int)v5;
  }
  if ( **(_DWORD **)(a2 + 24) == 11 )
  {
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
    v5 = *(_DWORD *)(a2 + 48);
    if ( v5 >= 0 && *(_DWORD *)(v2 + 8) >= 0x28u )
    {
      v7 = *(_QWORD *)(a2 + 24);
      if ( *(_QWORD *)(v7 + 16) )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 32) + 48LL), Executive, 0, 0, 0LL);
        PartitionOffset(v4, 1);
        PartitionOffset(v4, 1);
        *(_BYTE *)(v7 + 8) = v8 | 0x20;
        v10 = PartitionOffset(v4, v9);
        *(_QWORD *)(v7 + 24) = v11 - v10;
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 32) + 48LL), 0);
      }
    }
    goto LABEL_9;
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) = v2 + 72;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
}

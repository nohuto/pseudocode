/*
 * XREFs of PartitionIoctlSetPartitionAttributes @ 0x1C0020B24
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0003F10 (PmPartitionDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000DC64 (PmSetPartitionAttributesMbr.c)
 *     PmSetPartitionInformationEx @ 0x1C0020AE8 (PmSetPartitionInformationEx.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int DriveLayout; // ebx
  unsigned int v5; // r8d
  int v6; // ecx
  __int128 v7; // xmm0
  DWORD64 v8; // rax
  GUID v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  int v15; // eax
  struct _SET_PARTITION_INFORMATION_EX v17; // [rsp+30h] [rbp-88h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x18u )
    return (unsigned int)-1073741820;
  v3 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v3 != 24 || *(_BYTE *)(v3 + 5) || *(_BYTE *)(v3 + 6) || *(_BYTE *)(v3 + 7) )
    return (unsigned int)-1073741811;
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 64LL), Executive, 0, 0, 0LL);
  DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v2 + 32), 0LL);
  if ( DriveLayout >= 0 )
  {
    v6 = *(_DWORD *)(v2 + 112);
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        DriveLayout = -1073741808;
        goto LABEL_11;
      }
      v7 = *(_OWORD *)(v2 + 144);
      v8 = *(_QWORD *)(v3 + 8);
      v9 = *(GUID *)(v2 + 160);
      v17.PartitionStyle = PARTITION_STYLE_GPT;
      *(_OWORD *)&v17.Mbr.PartitionType = v7;
      v10 = *(_OWORD *)(v2 + 176);
      v17.Gpt.PartitionId = v9;
      v11 = *(_OWORD *)(v2 + 192);
      *(_QWORD *)v17.Gpt.Name = *((_QWORD *)&v10 + 1);
      v17.Gpt.Attributes = v8;
      v12 = *(_OWORD *)(v2 + 208);
      *(_OWORD *)&v17.Gpt.Name[4] = v11;
      v13 = *(_OWORD *)(v2 + 224);
      *(_OWORD *)&v17.Gpt.Name[12] = v12;
      v14 = *(_OWORD *)(v2 + 240);
      *(_OWORD *)&v17.Gpt.Name[20] = v13;
      *(_OWORD *)&v17.Gpt.Name[28] = v14;
      v15 = PmSetPartitionInformationEx(v2, &v17);
    }
    else
    {
      v15 = PmSetPartitionAttributesMbr(*(_QWORD *)(v2 + 32), *(_QWORD *)(v3 + 8), v5);
    }
    DriveLayout = v15;
  }
LABEL_11:
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 64LL), 0);
  return (unsigned int)DriveLayout;
}

/*
 * XREFs of PartitionIoctlSetPartitionAttributes @ 0x1C001E750
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00027B0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000A084 (PmSetPartitionAttributesMbr.c)
 *     PmSetPartitionInformationEx @ 0x1C001E714 (PmSetPartitionInformationEx.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int DriveLayout; // ebx
  int v5; // ecx
  __int128 v6; // xmm0
  DWORD64 v7; // rax
  GUID v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  int v14; // eax
  struct _SET_PARTITION_INFORMATION_EX v16; // [rsp+30h] [rbp-88h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x18u )
    return (unsigned int)-1073741820;
  v3 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v3 != 24 || *(_BYTE *)(v3 + 5) || *(_BYTE *)(v3 + 6) || *(_BYTE *)(v3 + 7) )
    return (unsigned int)-1073741811;
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 48LL), Executive, 0, 0, 0LL);
  DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v2 + 32), 0LL);
  if ( DriveLayout >= 0 )
  {
    v5 = *(_DWORD *)(v2 + 112);
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        DriveLayout = -1073741808;
        goto LABEL_11;
      }
      v6 = *(_OWORD *)(v2 + 144);
      v7 = *(_QWORD *)(v3 + 8);
      v8 = *(GUID *)(v2 + 160);
      v16.PartitionStyle = PARTITION_STYLE_GPT;
      *(_OWORD *)&v16.Mbr.PartitionType = v6;
      v9 = *(_OWORD *)(v2 + 176);
      v16.Gpt.PartitionId = v8;
      v10 = *(_OWORD *)(v2 + 192);
      *(_QWORD *)v16.Gpt.Name = *((_QWORD *)&v9 + 1);
      v16.Gpt.Attributes = v7;
      v11 = *(_OWORD *)(v2 + 208);
      *(_OWORD *)&v16.Gpt.Name[4] = v10;
      v12 = *(_OWORD *)(v2 + 224);
      *(_OWORD *)&v16.Gpt.Name[12] = v11;
      v13 = *(_OWORD *)(v2 + 240);
      *(_OWORD *)&v16.Gpt.Name[20] = v12;
      *(_OWORD *)&v16.Gpt.Name[28] = v13;
      v14 = PmSetPartitionInformationEx(v2, &v16);
    }
    else
    {
      v14 = PmSetPartitionAttributesMbr(*(KSPIN_LOCK **)(v2 + 32), *(_QWORD *)(v3 + 8));
    }
    DriveLayout = v14;
  }
LABEL_11:
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 48LL), 0);
  return (unsigned int)DriveLayout;
}

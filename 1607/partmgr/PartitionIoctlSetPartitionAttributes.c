/*
 * XREFs of PartitionIoctlSetPartitionAttributes @ 0x1C001AC5C
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0002488 (PmPartitionDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PmSetPartitionAttributesMbr @ 0x1C0007D9C (PmSetPartitionAttributesMbr.c)
 *     PmSetPartitionInformationEx @ 0x1C001E924 (PmSetPartitionInformationEx.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int DriveLayout; // ebx
  __int64 v4; // rsi
  int v5; // ecx
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  int v14; // eax
  int v16; // [rsp+30h] [rbp-88h] BYREF
  __int128 v17; // [rsp+38h] [rbp-80h]
  __int128 v18; // [rsp+48h] [rbp-70h]
  __int64 v19; // [rsp+58h] [rbp-60h]
  __int64 v20; // [rsp+60h] [rbp-58h]
  __int128 v21; // [rsp+68h] [rbp-50h]
  __int128 v22; // [rsp+78h] [rbp-40h]
  __int128 v23; // [rsp+88h] [rbp-30h]
  __int128 v24; // [rsp+98h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x18u )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)v4 != 24 || *(_BYTE *)(v4 + 5) || *(_BYTE *)(v4 + 6) || *(_BYTE *)(v4 + 7) )
      return (unsigned int)-1073741811;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 48LL), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v2 + 32), 0LL);
    if ( DriveLayout < 0 )
      goto LABEL_14;
    v5 = *(_DWORD *)(v2 + 112);
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        DriveLayout = -1073741808;
LABEL_14:
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 48LL), 0);
        return (unsigned int)DriveLayout;
      }
      v6 = *(_OWORD *)(v2 + 144);
      v7 = *(_QWORD *)(v4 + 8);
      v8 = *(_OWORD *)(v2 + 160);
      v16 = 1;
      v17 = v6;
      v9 = *(_OWORD *)(v2 + 176);
      v18 = v8;
      v10 = *(_OWORD *)(v2 + 192);
      v20 = *((_QWORD *)&v9 + 1);
      v19 = v7;
      v11 = *(_OWORD *)(v2 + 208);
      v21 = v10;
      v12 = *(_OWORD *)(v2 + 224);
      v22 = v11;
      v13 = *(_OWORD *)(v2 + 240);
      v23 = v12;
      v24 = v13;
      v14 = PmSetPartitionInformationEx(v2, &v16);
    }
    else
    {
      v14 = PmSetPartitionAttributesMbr(*(KSPIN_LOCK **)(v2 + 32), *(_QWORD *)(v4 + 8));
    }
    DriveLayout = v14;
    goto LABEL_14;
  }
  return (unsigned int)-1073741820;
}

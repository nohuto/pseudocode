/*
 * XREFs of PmIoctlGetPartitionInfoEx @ 0x1C001EA78
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PmIoctlGetPartitionInfoEx(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 v4; // rbp
  GUID *v5; // rbx
  int DriveLayout; // esi
  unsigned int v7; // edx
  GUID v8; // xmm1
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD **)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  if ( v2[2] < 0x90u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v5 = *(GUID **)(a2 + 24);
    v2[4] = 0;
    v2[2] = 8;
    v2[6] = 475228;
    *(_QWORD *)(a2 + 24) = &v10;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)a2);
    DriveLayout = *(_DWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 24) = v5;
    if ( DriveLayout >= 0 )
    {
      memset(v5, 0, 0x90uLL);
      KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
      DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, 0LL);
      if ( DriveLayout >= 0 )
      {
        v7 = *(_DWORD *)(v4 + 888);
        v5->Data1 = v7;
        *(_QWORD *)v5->Data4 = 0LL;
        *(_QWORD *)&v5[1].Data1 = v10;
        *(_DWORD *)v5[1].Data4 = 0;
        v5[1].Data4[4] = 0;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v5[2] = GUID_NULL;
            v8 = *(GUID *)(v4 + 896);
            *(_QWORD *)&v5[4].Data1 = 0LL;
            v5[3] = v8;
            *(_WORD *)v5[4].Data4 = 0;
          }
        }
        else
        {
          LOWORD(v5[2].Data1) = 0;
          BYTE2(v5[2].Data1) = 0;
          *(_DWORD *)&v5[2].Data2 = 0;
        }
        *(_QWORD *)(a2 + 56) = 144LL;
      }
      KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
    }
  }
  return (unsigned int)DriveLayout;
}

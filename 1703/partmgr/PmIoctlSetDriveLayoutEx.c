/*
 * XREFs of PmIoctlSetDriveLayoutEx @ 0x1C001E570
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001E530 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayoutEx(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v4; // r13
  unsigned int v5; // edx
  struct _DRIVE_LAYOUT_INFORMATION_EX *v6; // r15
  unsigned int v7; // esi
  unsigned int v8; // edi
  unsigned __int64 v9; // rcx

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 0x30 )
    return (unsigned int)-1073741820;
  v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)a2[3];
  v7 = -1;
  v8 = -1073741675;
  v9 = 144LL * v6->PartitionCount;
  if ( v9 <= 0xFFFFFFFF )
  {
    if ( (unsigned int)v9 < 0xFFFFFFD0 )
      v7 = v9 + 48;
    v8 = (unsigned int)v9 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
    if ( (unsigned int)v9 < 0xFFFFFFD0 )
    {
      if ( v5 >= v7 )
      {
        KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
        v8 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, v6);
        KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
        if ( (v8 & 0x80000000) == 0 )
        {
          if ( *(_DWORD *)(v2 + 8) < v7 )
            v7 = *(_DWORD *)(v2 + 8);
          a2[7] = v7;
        }
        return v8;
      }
      return (unsigned int)-1073741820;
    }
  }
  return v8;
}

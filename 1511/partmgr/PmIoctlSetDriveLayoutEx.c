/*
 * XREFs of PmIoctlSetDriveLayoutEx @ 0x1C0017C98
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C0017D5C (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayoutEx(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v4; // r15
  unsigned int v5; // edx
  unsigned __int64 v6; // rcx
  unsigned int v7; // esi
  int v8; // edi

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 0x30 )
    return (unsigned int)-1073741820;
  v6 = 144LL * *(unsigned int *)(a2[3] + 4LL);
  if ( v6 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v7 = v6 + 48;
  if ( (unsigned int)v6 >= 0xFFFFFFD0 )
    return (unsigned int)-1073741675;
  if ( v5 < v7 )
  {
    return (unsigned int)-1073741820;
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
    v8 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4);
    KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)(v2 + 8) < v7 )
        v7 = *(_DWORD *)(v2 + 8);
      a2[7] = v7;
    }
  }
  return (unsigned int)v8;
}

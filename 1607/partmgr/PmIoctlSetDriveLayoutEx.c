/*
 * XREFs of PmIoctlSetDriveLayoutEx @ 0x1C001C684
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001E8A4 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayoutEx(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v4; // r15
  unsigned int v5; // edx
  int v6; // edi
  unsigned __int64 v7; // rcx
  unsigned int v8; // esi

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 0x30 )
    return (unsigned int)-1073741820;
  v7 = 144LL * *(unsigned int *)(a2[3] + 4LL);
  if ( v7 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v8 = v7 + 48;
  if ( (unsigned int)v7 >= 0xFFFFFFD0 )
    return (unsigned int)-1073741675;
  if ( v5 < v8 )
  {
    return (unsigned int)-1073741820;
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
    v6 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4);
    KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)(v2 + 8) < v8 )
        v8 = *(_DWORD *)(v2 + 8);
      a2[7] = v8;
    }
  }
  return (unsigned int)v6;
}

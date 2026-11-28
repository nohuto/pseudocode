/*
 * XREFs of PmIoctlIsWritable @ 0x1C0015C40
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlIsWritable(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rbp
  int v4; // edi

  v2 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
  v4 = 0;
  if ( (*(_BYTE *)(v2 + 184) & 2) != 0 )
    v4 = -1073741662;
  KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
  if ( v4 >= 0 )
  {
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
    return a2[12];
  }
  return (unsigned int)v4;
}

/*
 * XREFs of PmIoctlSetSnapshotInfo @ 0x1C0023A00
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B10 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetSnapshotInfo @ 0x1C0024D98 (PmSetSnapshotInfo.c)
 */

__int64 __fastcall PmIoctlSetSnapshotInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v3; // ecx
  unsigned int v4; // edi
  _DWORD *v5; // rsi
  unsigned int v6; // edx

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( v3 < 0x4C )
    return (unsigned int)-1073741820;
  v5 = *(_DWORD **)(a2 + 24);
  v6 = -1;
  if ( v5[18] < 0xFFFFFFB4 )
    v6 = v5[18] + 76;
  v4 = v5[18] >= 0xFFFFFFB4 ? 0xC0000095 : 0;
  if ( (unsigned int)(v5[18] + 76) >= 0x4C )
  {
    if ( v3 < v6 )
      return (unsigned int)-1073741820;
    if ( *v5 == 80 && v5[1] <= 3u )
    {
      KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
      v4 = PmSetSnapshotInfo((struct _DEVICE_EXTENSION *)v2);
      KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v4;
}

/*
 * XREFs of PmIoctlResetSnapshotInfo @ 0x1C001A184
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     memset @ 0x1C0005C40 (memset.c)
 *     PmSetSnapshotInfo @ 0x1C001B7F8 (PmSetSnapshotInfo.c)
 */

__int64 __fastcall PmIoctlResetSnapshotInfo(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  struct _KMUTANT *v3; // rcx
  _DWORD v5[19]; // [rsp+34h] [rbp-54h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  memset(v5, 0, sizeof(v5));
  v5[0] = 0;
  KeWaitForSingleObject((PVOID)(v1 + 48), Executive, 0, 0, 0LL);
  v2 = PmSetSnapshotInfo((struct _DEVICE_EXTENSION *)v1);
  v3 = (struct _KMUTANT *)(v1 + 48);
  LODWORD(v1) = v2;
  KeReleaseMutex(v3, 0);
  return (unsigned int)v1;
}

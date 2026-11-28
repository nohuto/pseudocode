/*
 * XREFs of PartitionIoctlGetDeviceNumberEx @ 0x1C001DCF8
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00027B0 (PmPartitionDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionIoctlGetDeviceNumberEx(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // edi
  __int64 v5; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  v4 = *(_DWORD *)(a2 + 48);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 48LL), Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 36) = *(_DWORD *)(v2 + 136);
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 48LL), 0);
  }
  return (unsigned int)v4;
}

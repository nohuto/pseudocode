/*
 * XREFs of PartitionIoctlVerify @ 0x1C000A138
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00027B0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PcEnumerateOverlaps @ 0x1C0002DF0 (PcEnumerateOverlaps.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PartitionIoctlVerify(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int v4; // esi
  __int64 v6; // r14
  KIRQL v7; // bl
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset(v8, 0, 0x20uLL);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x10u )
  {
    v6 = *(_QWORD *)(a2 + 24);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 32) + 104LL));
    v4 = PcEnumerateOverlaps(
           (_QWORD **)(v2 + 256),
           *(_QWORD *)v6,
           *(unsigned int *)(v6 + 8),
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)v8);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v2 + 32) + 104LL), v7);
    if ( v4 >= 0 )
    {
      if ( LODWORD(v8[2]) == 1 )
      {
        *(_QWORD *)v6 = v8[3];
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
      }
      v4 = -1073741637;
    }
  }
  else
  {
    v4 = -1073741820;
  }
  *(_DWORD *)(a2 + 48) = v4;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v4;
}

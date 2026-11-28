/*
 * XREFs of PmFilterInternalDeviceControl @ 0x1C00088D0
 * Callers:
 *     <none>
 * Callees:
 *     PmInternalIoctlQueryPartitions @ 0x1C0008068 (PmInternalIoctlQueryPartitions.c)
 */

__int64 __fastcall PmFilterInternalDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  NTSTATUS v6; // eax
  unsigned __int32 v7; // edi
  unsigned __int32 Partitions; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), (PVOID)a2, &File, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( *(_DWORD *)(v3 + 24) == 7356816 )
    {
      Partitions = PmInternalIoctlQueryPartitions(a1, (_QWORD *)a2);
      *(_DWORD *)(a2 + 48) = Partitions;
      v7 = Partitions;
      IofCompleteRequest((PIRP)a2, 0);
    }
    else
    {
      ++*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) += 72LL;
      v7 = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), (PVOID)a2, 0x20u);
  }
  else
  {
    *(_DWORD *)(a2 + 48) = v6;
    IofCompleteRequest((PIRP)a2, 0);
  }
  return v7;
}

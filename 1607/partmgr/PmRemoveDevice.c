/*
 * XREFs of PmRemoveDevice @ 0x1C001CC5C
 * Callers:
 *     PmPnp @ 0x1C00173F0 (PmPnp.c)
 * Callees:
 *     PmRemoveHelper @ 0x1C0008CFC (PmRemoveHelper.c)
 */

__int64 __fastcall PmRemoveDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _DEVICE_OBJECT *v4; // rsi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  unsigned __int32 v8; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_DEVICE_OBJECT **)(v2 + 24);
  PmRemoveHelper(v2);
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(v2 + 112), (PVOID)a2, 0x20u);
  v5 = *(void **)(v2 + 856);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(v2 + 856) = 0LL;
  }
  v6 = *(void **)(v2 + 848);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(v2 + 848) = 0LL;
  }
  v7 = *(void **)(v2 + 840);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(v2 + 840) = 0LL;
  }
  IoFreeIrp(*(PIRP *)(v2 + 592));
  IoFreeWorkItem(*(PIO_WORKITEM *)(v2 + 584));
  IoFreeWorkItem(*(PIO_WORKITEM *)(v2 + 624));
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v8 = IofCallDriver(v4, (PIRP)a2);
  IoDetachDevice(*(PDEVICE_OBJECT *)(v2 + 24));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(v2 + 16));
  return v8;
}

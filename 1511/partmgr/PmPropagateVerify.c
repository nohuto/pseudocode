/*
 * XREFs of PmPropagateVerify @ 0x1C0007ED8
 * Callers:
 *     PmIoCompletion @ 0x1C0001220 (PmIoCompletion.c)
 * Callees:
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 */

int __fastcall PmPropagateVerify(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *i; // r8
  PIRP Irp; // rax
  _IRP *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  PmInvalidatePartitionTableCache((_QWORD *)a1);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  for ( i = *(_QWORD **)(a1 + 584); i != (_QWORD *)(a1 + 584); i = (_QWORD *)*i )
    *(_DWORD *)(*(i - 9) + 48LL) |= 2u;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v2);
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 24) + 76LL), 0);
  v5 = Irp;
  if ( Irp )
  {
    v6 = *((_QWORD *)Irp + 23);
    *(_BYTE *)(v6 - 72) = 14;
    *(_DWORD *)(v6 - 64) = 0;
    *(_DWORD *)(v6 - 56) = 0;
    *(_DWORD *)(v6 - 48) = 459783;
    *((_BYTE *)Irp + 64) = 0;
    *((_QWORD *)Irp + 3) = 0LL;
    v7 = *((_QWORD *)Irp + 23);
    *(_QWORD *)(v7 - 16) = &PmPropagateVerifyCompletion;
    *(_QWORD *)(v7 - 8) = 0LL;
    *(_BYTE *)(v7 - 69) = -32;
    LODWORD(Irp) = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), v5);
  }
  return (int)Irp;
}

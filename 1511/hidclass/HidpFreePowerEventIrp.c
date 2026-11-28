/*
 * XREFs of HidpFreePowerEventIrp @ 0x1C000D64C
 * Callers:
 *     HidpPdoPnp @ 0x1C0021B00 (HidpPdoPnp.c)
 *     HidpRemoveCollectionPDO @ 0x1C0027944 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpFreePowerEventIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  _IRP *v3; // rbx
  KIRQL v4; // al
  unsigned __int64 v5; // r8
  _IRP *MasterIrp; // rax

  v1 = (KSPIN_LOCK *)(a1 + 288);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 288));
  v5 = *(_QWORD *)(a1 + 280);
  if ( v5 && (PVOID)v5 != MmBadPointer )
  {
    v3 = (_IRP *)(v5 & -(__int64)(_InterlockedExchange64((volatile __int64 *)(v5 + 104), 0LL) != 0));
    *(_QWORD *)(a1 + 280) = MmBadPointer;
  }
  KeReleaseSpinLock(v1, v4);
  if ( v3 )
  {
    MasterIrp = v3->AssociatedIrp.MasterIrp;
    v3->IoStatus.Status = -1073741667;
    *(_DWORD *)&MasterIrp->Type = 0;
    v3->IoStatus.Information = 0LL;
    IofCompleteRequest(v3, 0);
  }
}

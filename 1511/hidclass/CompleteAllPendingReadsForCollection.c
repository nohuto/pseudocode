/*
 * XREFs of CompleteAllPendingReadsForCollection @ 0x1C000D4DC
 * Callers:
 *     HidpPdoPnp @ 0x1C0021B00 (HidpPdoPnp.c)
 *     HidpRemoveCollectionPDO @ 0x1C0027944 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 *     DequeueInterruptReadIrp @ 0x1C000EC50 (DequeueInterruptReadIrp.c)
 */

__int64 *__fastcall CompleteAllPendingReadsForCollection(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rbx
  KIRQL v4; // r13
  __int64 ***v5; // r8
  __int64 Irp; // rax
  __int64 *result; // rax
  __int64 *v8; // rcx
  __int64 **v9; // rdx
  _IRP *v10; // rbx
  __int64 *v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v12; // [rsp+48h] [rbp-8h]
  KIRQL NewIrql; // [rsp+80h] [rbp+30h]

  v12 = &v11;
  v11 = (__int64 *)&v11;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 32));
  v3 = *(_QWORD **)(a1 + 16);
  v4 = v2;
  while ( v3 != (_QWORD *)(a1 + 16) )
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc(v3 + 2);
    while ( 1 )
    {
      Irp = DequeueInterruptReadIrp(a1, v3 - 6);
      if ( !Irp )
        break;
      v5 = (__int64 ***)v12;
      *(_QWORD *)(Irp + 176) = v12;
      *(_QWORD *)(Irp + 168) = &v11;
      if ( *v5 != &v11 )
        __fastfail(3u);
      *v5 = (__int64 **)(Irp + 168);
      v12 = (__int64 **)(Irp + 168);
    }
    KeReleaseSpinLock(v3 + 2, NewIrql);
    v3 = (_QWORD *)*v3;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 32), v4);
  while ( 1 )
  {
    result = v11;
    if ( v11 == (__int64 *)&v11 )
      break;
    v8 = (__int64 *)*v11;
    if ( (__int64 **)v11[1] != &v11 || (__int64 *)v8[1] != v11 )
      __fastfail(3u);
    v11 = (__int64 *)*v11;
    v9 = &v11;
    v10 = (_IRP *)(result - 21);
    v8[1] = (__int64)&v11;
    *((_DWORD *)result - 30) = -1073741667;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v9) = 5;
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.Dpc.DeferredContext,
        (_DWORD)v9,
        5,
        12,
        (__int64)&WPP_d49d29e65423213414d37531c304f989_Traceguids,
        (_BYTE)result + 88,
        157);
    }
    IofCompleteRequest(v10, 0);
  }
  return result;
}

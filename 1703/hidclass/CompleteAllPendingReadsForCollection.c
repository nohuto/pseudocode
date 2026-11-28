/*
 * XREFs of CompleteAllPendingReadsForCollection @ 0x1C000FA54
 * Callers:
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 *     HidpRemoveCollectionPDO @ 0x1C002C45C (HidpRemoveCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0004424 (WPP_RECORDER_SF_qqd.c)
 *     DequeueInterruptReadIrp @ 0x1C0011DF8 (DequeueInterruptReadIrp.c)
 */

__int64 *__fastcall CompleteAllPendingReadsForCollection(_QWORD *a1, __int64 a2)
{
  KIRQL v4; // al
  _QWORD *v5; // rbx
  _QWORD *v6; // rdx
  __int64 ***v7; // rax
  __int64 Irp; // rax
  __int64 *result; // rax
  __int64 *v10; // rcx
  __int64 **v11; // rdx
  _IRP *v12; // rbx
  __int64 *v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v14; // [rsp+48h] [rbp-8h]
  KIRQL NewIrql; // [rsp+98h] [rbp+48h]
  KIRQL v16; // [rsp+A0h] [rbp+50h]

  v14 = &v13;
  v13 = (__int64 *)&v13;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 32));
  v16 = v4;
  v5 = *(_QWORD **)(a2 + 16);
  if ( v5 != (_QWORD *)(a2 + 16) )
  {
    do
    {
      NewIrql = KeAcquireSpinLockRaiseToDpc(v5 + 2);
      while ( 1 )
      {
        Irp = DequeueInterruptReadIrp(a2, v5 - 6);
        if ( !Irp )
          break;
        v6 = v14;
        v7 = (__int64 ***)(Irp + 168);
        if ( *v14 != (__int64 *)&v13 )
          __fastfail(3u);
        v7[1] = v14;
        *v7 = &v13;
        *v6 = v7;
        v14 = (__int64 **)v7;
      }
      KeReleaseSpinLock(v5 + 2, NewIrql);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != (_QWORD *)(a2 + 16) );
    v4 = v16;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 32), v4);
  while ( 1 )
  {
    result = v13;
    if ( v13 == (__int64 *)&v13 )
      break;
    v10 = (__int64 *)*v13;
    if ( (__int64 **)v13[1] != &v13 || (__int64 *)v10[1] != v13 )
      __fastfail(3u);
    v13 = (__int64 *)*v13;
    v11 = &v13;
    v12 = (_IRP *)(result - 21);
    v10[1] = (__int64)&v13;
    *((_DWORD *)result - 30) = -1073741667;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v11) = 5;
      WPP_RECORDER_SF_qqd(
        a1[74],
        (_DWORD)v11,
        5,
        12,
        (__int64)&WPP_ecd2ca24c11633ef0ad81a84ac23a698_Traceguids,
        *a1,
        (_BYTE)result + 88,
        157);
    }
    IofCompleteRequest(v12, 0);
  }
  return result;
}

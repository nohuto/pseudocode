/*
 * XREFs of CompleteAllPendingReadsForCollection @ 0x1C000DB84
 * Callers:
 *     HidpPdoPnp @ 0x1C0021810 (HidpPdoPnp.c)
 *     HidpRemoveCollectionPDO @ 0x1C0027B14 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     DequeueInterruptReadIrp @ 0x1C000F510 (DequeueInterruptReadIrp.c)
 */

__int64 *__fastcall CompleteAllPendingReadsForCollection(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rbx
  KIRQL v4; // r13
  _QWORD *v5; // rdx
  __int64 ***v6; // rax
  __int64 Irp; // rax
  __int64 *result; // rax
  __int64 *v9; // rcx
  __int64 **v10; // rdx
  _IRP *v11; // rbx
  __int64 *v12; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v13; // [rsp+48h] [rbp-8h]
  KIRQL NewIrql; // [rsp+80h] [rbp+30h]

  v13 = &v12;
  v12 = (__int64 *)&v12;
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
      v5 = v13;
      v6 = (__int64 ***)(Irp + 168);
      if ( *v13 != (__int64 *)&v12 )
        __fastfail(3u);
      v6[1] = v13;
      *v6 = &v12;
      *v5 = v6;
      v13 = (__int64 **)v6;
    }
    KeReleaseSpinLock(v3 + 2, NewIrql);
    v3 = (_QWORD *)*v3;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 32), v4);
  while ( 1 )
  {
    result = v12;
    if ( v12 == (__int64 *)&v12 )
      break;
    v9 = (__int64 *)*v12;
    if ( (__int64 **)v12[1] != &v12 || (__int64 *)v9[1] != v12 )
      __fastfail(3u);
    v12 = (__int64 *)*v12;
    v10 = &v12;
    v11 = (_IRP *)(result - 21);
    v9[1] = (__int64)&v12;
    *((_DWORD *)result - 30) = -1073741667;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v10) = 5;
      WPP_RECORDER_SF_qd(
        *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
        (_DWORD)v10,
        5,
        12,
        (__int64)&WPP_14a1cfae3f66329f52734d5e5a483f2a_Traceguids,
        (_BYTE)result + 88,
        157);
    }
    IofCompleteRequest(v11, 0);
  }
  return result;
}

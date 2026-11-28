/*
 * XREFs of HidpPdoRequestDIrp @ 0x1C0013654
 * Callers:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013040 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C0013158 (HidpFdoSendDxIrpsToAllPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000F204 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C0013A84 (WPP_RECORDER_SF_qdqd.c)
 */

int __fastcall HidpPdoRequestDIrp(__int64 a1, POWER_STATE a2, REQUEST_POWER_COMPLETE *a3)
{
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rdx
  int result; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int Context; // [rsp+20h] [rbp-38h]
  __int32 v12; // [rsp+30h] [rbp-28h]
  __int32 v13; // [rsp+30h] [rbp-28h]

  v5 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 64) + 32LL);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(*(_QWORD *)(a1 + 64) + 592LL), (PVOID)0x50444954, &File, 1u, 0x20u) < 0 )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v13 = a2.SystemState - 1;
      result = WPP_RECORDER_SF_qdq(
                 *((_QWORD *)v5 + 74),
                 v6,
                 9u,
                 0xEu,
                 (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids,
                 *(_QWORD *)v5,
                 v13,
                 *(_QWORD *)(a1 + 48));
    }
    goto LABEL_9;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v12 = a2.SystemState - 1;
    WPP_RECORDER_SF_qdq(
      *((_QWORD *)v5 + 74),
      v6,
      9u,
      0xCu,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids,
      *(_QWORD *)v5,
      v12,
      *(_QWORD *)(a1 + 48));
  }
  result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 48), 2u, a2, a3, (PVOID)v5, 0LL);
  if ( result < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      result = WPP_RECORDER_SF_qdqd(
                 *((_QWORD *)v5 + 74),
                 v8,
                 v9,
                 v10,
                 Context,
                 *(_QWORD *)v5,
                 LOBYTE(a2.SystemState) - 1,
                 *(_QWORD *)(a1 + 48),
                 result);
LABEL_9:
    _InterlockedDecrement(v5 + 98);
  }
  return result;
}

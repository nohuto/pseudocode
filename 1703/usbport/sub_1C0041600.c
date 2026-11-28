/*
 * XREFs of sub_1C0041600 @ 0x1C0041600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001B054 @ 0x1C001B054 (sub_1C001B054.c)
 */

void __fastcall sub_1C0041600(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG_PTR v5; // rsi
  __int64 v8; // r8
  PIO_STATUS_BLOCK v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v5 = DeviceObject[8];
  sub_1C0014520(v5, *(_DWORD *)v5, 0x4F444648u);
  v12 = 4;
  sub_1C001B054((__int64)DeviceObject, &stru_1C0043C48, v8, (__int64)&v12, 4);
  v9 = IoStatus;
  *(POWER_STATE *)(v5 + 7132) = PowerState;
  v10 = DeviceObject[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 758150258;
    *(_QWORD *)(v11 + 8) = v9->Status;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  sub_1C0041CD4((PVOID)(v5 + 6136));
}

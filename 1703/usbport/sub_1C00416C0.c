/*
 * XREFs of sub_1C00416C0 @ 0x1C00416C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001B054 @ 0x1C001B054 (sub_1C001B054.c)
 */

void __fastcall sub_1C00416C0(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG_PTR v5; // rdi
  __int64 v8; // r8
  int *v9; // r9
  PIO_STATUS_BLOCK v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF

  v5 = DeviceObject[8];
  sub_1C0014520(v5, *(_DWORD *)v5, 0x4F444648u);
  if ( PowerState.SystemState == PowerSystemSleeping3 )
  {
    v14 = 6;
    v9 = &v14;
  }
  else
  {
    v13 = 5;
    v9 = &v13;
  }
  sub_1C001B054((__int64)DeviceObject, &stru_1C0043C48, v8, (__int64)v9, 4);
  v10 = IoStatus;
  *(POWER_STATE *)(v5 + 7132) = PowerState;
  v11 = DeviceObject[8];
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 760771698;
    *(_QWORD *)(v12 + 8) = v10->Status;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  sub_1C0041CD4((PVOID)(v5 + 6136));
}

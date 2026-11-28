/*
 * XREFs of sub_1C001B054 @ 0x1C001B054
 * Callers:
 *     CsqCompleteCanceledIrp @ 0x1C001ADB0 (CsqCompleteCanceledIrp.c)
 *     sub_1C003F9E8 @ 0x1C003F9E8 (sub_1C003F9E8.c)
 *     sub_1C003FEAC @ 0x1C003FEAC (sub_1C003FEAC.c)
 *     sub_1C0041600 @ 0x1C0041600 (sub_1C0041600.c)
 *     sub_1C00416C0 @ 0x1C00416C0 (sub_1C00416C0.c)
 *     sub_1C0041910 @ 0x1C0041910 (sub_1C0041910.c)
 *     sub_1C00419B0 @ 0x1C00419B0 (sub_1C00419B0.c)
 *     sub_1C0041AF0 @ 0x1C0041AF0 (sub_1C0041AF0.c)
 *     sub_1C0041BA0 @ 0x1C0041BA0 (sub_1C0041BA0.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C001B054(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  __int64 UserData; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+3Ch] [rbp-2Ch]
  __int64 v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+48h] [rbp-20h]
  int v15; // [rsp+4Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(RegHandle, a2) )
    return 0;
  v9 = *(_QWORD *)(a1 + 64);
  v12 = 0;
  v15 = 0;
  UserData = v9 + 5984;
  v14 = a5;
  v11 = 20;
  v13 = a4;
  return EtwWrite(RegHandle, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}

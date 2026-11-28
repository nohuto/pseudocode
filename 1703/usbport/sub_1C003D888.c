/*
 * XREFs of sub_1C003D888 @ 0x1C003D888
 * Callers:
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C003FEAC @ 0x1C003FEAC (sub_1C003FEAC.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C003D888(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9)
{
  __int64 v14; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-41h] BYREF
  int v16; // [rsp+48h] [rbp-29h]
  int v17; // [rsp+4Ch] [rbp-25h]
  __int64 v18; // [rsp+50h] [rbp-21h]
  int v19; // [rsp+58h] [rbp-19h]
  int v20; // [rsp+5Ch] [rbp-15h]
  __int64 v21; // [rsp+60h] [rbp-11h]
  int v22; // [rsp+68h] [rbp-9h]
  int v23; // [rsp+6Ch] [rbp-5h]

  if ( !EtwEventEnabled(RegHandle, a2) )
    return 0;
  v14 = *(_QWORD *)(a1 + 64);
  v17 = 0;
  UserData[0] = v14 + 5984;
  v16 = a5;
  v18 = a6;
  v19 = a7;
  v21 = a8;
  v22 = a9;
  v20 = 0;
  v23 = 0;
  UserData[1] = 20LL;
  UserData[2] = a4;
  return EtwWrite(RegHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

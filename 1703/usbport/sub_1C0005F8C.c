/*
 * XREFs of sub_1C0005F8C @ 0x1C0005F8C
 * Callers:
 *     sub_1C00059A4 @ 0x1C00059A4 (sub_1C00059A4.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C0005F8C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-71h] BYREF
  int v17; // [rsp+58h] [rbp-49h]
  int v18; // [rsp+5Ch] [rbp-45h]
  __int64 v19; // [rsp+60h] [rbp-41h]
  __int64 v20; // [rsp+68h] [rbp-39h]
  __int64 v21; // [rsp+70h] [rbp-31h]
  __int64 v22; // [rsp+78h] [rbp-29h]
  __int64 v23; // [rsp+80h] [rbp-21h]
  int v24; // [rsp+88h] [rbp-19h]
  int v25; // [rsp+8Ch] [rbp-15h]

  if ( !EtwEventEnabled(RegHandle, &EventDescriptor) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  UserData[4] = a6;
  v17 = a7;
  v19 = a8;
  v21 = a10;
  v23 = a12;
  v24 = a13;
  v18 = 0;
  v25 = 0;
  UserData[1] = 20LL;
  UserData[2] = a4;
  UserData[3] = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  return EtwWrite(RegHandle, &EventDescriptor, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

/*
 * XREFs of sub_1C0005C88 @ 0x1C0005C88
 * Callers:
 *     sub_1C00059A4 @ 0x1C00059A4 (sub_1C00059A4.c)
 *     sub_1C0040C00 @ 0x1C0040C00 (sub_1C0040C00.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C0005C88(
        __int64 a1,
        __int64 a2,
        const EVENT_DESCRIPTOR *a3,
        const GUID *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  __int64 v17; // rax
  _QWORD UserData[5]; // [rsp+30h] [rbp-79h] BYREF
  int v19; // [rsp+58h] [rbp-51h]
  int v20; // [rsp+5Ch] [rbp-4Dh]
  __int64 v21; // [rsp+60h] [rbp-49h]
  int v22; // [rsp+68h] [rbp-41h]
  int v23; // [rsp+6Ch] [rbp-3Dh]
  __int64 v24; // [rsp+70h] [rbp-39h]
  int v25; // [rsp+78h] [rbp-31h]
  int v26; // [rsp+7Ch] [rbp-2Dh]
  __int64 v27; // [rsp+80h] [rbp-29h]
  int v28; // [rsp+88h] [rbp-21h]
  int v29; // [rsp+8Ch] [rbp-1Dh]

  if ( !EtwEventEnabled(RegHandle, a3) )
    return 0;
  v17 = *(_QWORD *)(a1 + 64);
  v20 = 0;
  UserData[0] = v17 + 5984;
  v23 = 0;
  UserData[2] = a2 + 480;
  UserData[4] = a5;
  v19 = a6;
  v21 = a7;
  v22 = a8;
  v24 = a9;
  v25 = a10;
  v27 = a11;
  v28 = a12;
  v26 = 0;
  v29 = 0;
  UserData[1] = 20LL;
  UserData[3] = 48LL;
  return EtwWrite(RegHandle, a3, a4, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

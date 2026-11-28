/*
 * XREFs of sub_1C003DB10 @ 0x1C003DB10
 * Callers:
 *     sub_1C00221C0 @ 0x1C00221C0 (sub_1C00221C0.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C003DB10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LPCGUID ActivityId,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 a16)
{
  _QWORD UserData[17]; // [rsp+38h] [rbp-B9h] BYREF
  int v21; // [rsp+C0h] [rbp-31h]
  int v22; // [rsp+C4h] [rbp-2Dh]
  __int64 v23; // [rsp+C8h] [rbp-29h]
  __int64 v24; // [rsp+D0h] [rbp-21h]

  if ( !EtwEventEnabled(RegHandle, &stru_1C0043CC8) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  v22 = 0;
  UserData[2] = a2 + 480;
  UserData[1] = 20LL;
  UserData[4] = a3 + 604;
  UserData[6] = a3 + 628;
  UserData[8] = a6;
  UserData[10] = a8;
  UserData[12] = a10;
  UserData[14] = a12;
  UserData[16] = a14;
  v21 = a15;
  v23 = a16;
  UserData[3] = 48LL;
  UserData[5] = 24LL;
  UserData[7] = 7LL;
  UserData[9] = 8LL;
  UserData[11] = 8LL;
  UserData[13] = 2LL;
  UserData[15] = 140LL;
  v24 = 4LL;
  return EtwWrite(RegHandle, &stru_1C0043CC8, ActivityId, 0xAu, (PEVENT_DATA_DESCRIPTOR)UserData);
}

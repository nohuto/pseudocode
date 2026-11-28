/*
 * XREFs of sub_1C00017D0 @ 0x1C00017D0
 * Callers:
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C00221C0 @ 0x1C00221C0 (sub_1C00221C0.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C00017D0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const EVENT_DESCRIPTOR *a4,
        const GUID *ActivityId,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15)
{
  __int64 v20; // rax
  _QWORD UserData[17]; // [rsp+30h] [rbp-A9h] BYREF
  int v22; // [rsp+B8h] [rbp-21h]
  int v23; // [rsp+BCh] [rbp-1Dh]

  if ( !EtwEventEnabled(RegHandle, a4) )
    return 0;
  v20 = *(_QWORD *)(a1 + 64);
  v23 = 0;
  UserData[0] = v20 + 5984;
  UserData[1] = 20LL;
  UserData[2] = a2 + 480;
  UserData[4] = a3 + 604;
  UserData[3] = 48LL;
  UserData[6] = a3 + 628;
  UserData[8] = a6;
  UserData[10] = a8;
  UserData[12] = a10;
  UserData[14] = a12;
  UserData[16] = a14;
  v22 = a15;
  UserData[5] = 24LL;
  UserData[7] = 7LL;
  UserData[9] = 8LL;
  UserData[11] = 8LL;
  UserData[13] = 2LL;
  UserData[15] = 140LL;
  return EtwWrite(RegHandle, a4, ActivityId, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

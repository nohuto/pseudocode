/*
 * XREFs of sub_1C0006528 @ 0x1C0006528
 * Callers:
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C003CF24 @ 0x1C003CF24 (sub_1C003CF24.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C0006528(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const EVENT_DESCRIPTOR *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD UserData[14]; // [rsp+30h] [rbp-61h] BYREF

  if ( !EtwEventEnabled(RegHandle, a4) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  UserData[1] = 20LL;
  UserData[2] = a2 + 480;
  UserData[3] = 48LL;
  UserData[4] = a3 + 604;
  UserData[6] = a3 + 628;
  UserData[8] = a6;
  UserData[10] = a8;
  UserData[5] = 24LL;
  UserData[7] = 7LL;
  UserData[9] = 8LL;
  UserData[11] = 136LL;
  return EtwWrite(RegHandle, a4, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

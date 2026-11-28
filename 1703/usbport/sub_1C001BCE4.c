/*
 * XREFs of sub_1C001BCE4 @ 0x1C001BCE4
 * Callers:
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C001BCE4(__int64 a1, __int64 a2, const EVENT_DESCRIPTOR *a3, __int64 a4, __int64 a5)
{
  _QWORD UserData[7]; // [rsp+30h] [rbp-48h] BYREF

  if ( !EtwEventEnabled(RegHandle, a3) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  UserData[1] = 20LL;
  UserData[2] = a2 + 480;
  UserData[4] = a5;
  UserData[3] = 48LL;
  UserData[5] = 18LL;
  return EtwWrite(RegHandle, a3, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

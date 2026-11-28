/*
 * XREFs of sub_1C000B3D0 @ 0x1C000B3D0
 * Callers:
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C00059A4 @ 0x1C00059A4 (sub_1C00059A4.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C000B3D0(__int64 a1, __int64 a2, __int64 a3, const EVENT_DESCRIPTOR *a4)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-21h] BYREF

  if ( !EtwEventEnabled(RegHandle, a4) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  UserData[1] = 20LL;
  UserData[2] = a2 + 480;
  UserData[3] = 48LL;
  UserData[4] = a3 + 604;
  UserData[6] = a3 + 628;
  UserData[5] = 24LL;
  UserData[7] = 7LL;
  return EtwWrite(RegHandle, a4, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

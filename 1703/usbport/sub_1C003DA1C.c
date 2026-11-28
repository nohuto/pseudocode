/*
 * XREFs of sub_1C003DA1C @ 0x1C003DA1C
 * Callers:
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C0023140 @ 0x1C0023140 (sub_1C0023140.c)
 *     sub_1C003AFA0 @ 0x1C003AFA0 (sub_1C003AFA0.c)
 *     sub_1C003B020 @ 0x1C003B020 (sub_1C003B020.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C003DA1C(
        __int64 a1,
        __int64 a2,
        const EVENT_DESCRIPTOR *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  _QWORD UserData[9]; // [rsp+30h] [rbp-59h] BYREF
  int v16; // [rsp+78h] [rbp-11h]
  int v17; // [rsp+7Ch] [rbp-Dh]

  if ( !EtwEventEnabled(RegHandle, a3) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  v17 = 0;
  UserData[2] = a2 + 480;
  UserData[4] = a5;
  UserData[6] = a7;
  UserData[8] = a9;
  v16 = a10;
  UserData[1] = 20LL;
  UserData[3] = 48LL;
  UserData[5] = 8LL;
  UserData[7] = 8LL;
  return EtwWrite(RegHandle, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

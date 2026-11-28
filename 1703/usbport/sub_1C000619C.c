/*
 * XREFs of sub_1C000619C @ 0x1C000619C
 * Callers:
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C0015910 @ 0x1C0015910 (sub_1C0015910.c)
 *     sub_1C00221C0 @ 0x1C00221C0 (sub_1C00221C0.c)
 *     sub_1C003ACE0 @ 0x1C003ACE0 (sub_1C003ACE0.c)
 *     sub_1C003AE60 @ 0x1C003AE60 (sub_1C003AE60.c)
 *     sub_1C003B0A0 @ 0x1C003B0A0 (sub_1C003B0A0.c)
 *     sub_1C003B1F0 @ 0x1C003B1F0 (sub_1C003B1F0.c)
 *     sub_1C003B350 @ 0x1C003B350 (sub_1C003B350.c)
 *     sub_1C003B520 @ 0x1C003B520 (sub_1C003B520.c)
 *     sub_1C003B6C0 @ 0x1C003B6C0 (sub_1C003B6C0.c)
 *     sub_1C003B8B0 @ 0x1C003B8B0 (sub_1C003B8B0.c)
 *     sub_1C003BA30 @ 0x1C003BA30 (sub_1C003BA30.c)
 *     sub_1C003BB20 @ 0x1C003BB20 (sub_1C003BB20.c)
 *     sub_1C003BC80 @ 0x1C003BC80 (sub_1C003BC80.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C000619C(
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
        int a11)
{
  _QWORD UserData[13]; // [rsp+38h] [rbp-81h] BYREF
  int v17; // [rsp+A0h] [rbp-19h]
  int v18; // [rsp+A4h] [rbp-15h]

  if ( !EtwEventEnabled(RegHandle, a4) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  v18 = 0;
  UserData[2] = a2 + 480;
  UserData[1] = 20LL;
  UserData[4] = a3 + 604;
  UserData[6] = a3 + 628;
  UserData[8] = a6;
  UserData[10] = a8;
  UserData[12] = a10;
  v17 = a11;
  UserData[3] = 48LL;
  UserData[5] = 24LL;
  UserData[7] = 7LL;
  UserData[9] = 8LL;
  UserData[11] = 8LL;
  return EtwWrite(RegHandle, a4, ActivityId, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

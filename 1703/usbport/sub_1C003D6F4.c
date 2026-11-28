/*
 * XREFs of sub_1C003D6F4 @ 0x1C003D6F4
 * Callers:
 *     sub_1C000C510 @ 0x1C000C510 (sub_1C000C510.c)
 *     sub_1C000CBE0 @ 0x1C000CBE0 (sub_1C000CBE0.c)
 *     sub_1C000D7C0 @ 0x1C000D7C0 (sub_1C000D7C0.c)
 *     sub_1C000DD70 @ 0x1C000DD70 (sub_1C000DD70.c)
 *     sub_1C000E530 @ 0x1C000E530 (sub_1C000E530.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C0015760 @ 0x1C0015760 (sub_1C0015760.c)
 *     sub_1C00178B0 @ 0x1C00178B0 (sub_1C00178B0.c)
 *     sub_1C00189A0 @ 0x1C00189A0 (sub_1C00189A0.c)
 *     sub_1C001E870 @ 0x1C001E870 (sub_1C001E870.c)
 *     sub_1C003392C @ 0x1C003392C (sub_1C003392C.c)
 *     sub_1C00341D0 @ 0x1C00341D0 (sub_1C00341D0.c)
 *     sub_1C00406D0 @ 0x1C00406D0 (sub_1C00406D0.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

NTSTATUS __fastcall sub_1C003D6F4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  _QWORD UserData[5]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(RegHandle, &stru_1C0043C58) )
    return 0;
  v9 = *(_QWORD *)(a1 + 64) + 5984LL;
  v12 = 0;
  UserData[0] = v9;
  v11 = a5;
  UserData[1] = 20LL;
  UserData[2] = a2;
  UserData[3] = 24LL;
  UserData[4] = a4;
  return EtwWrite(RegHandle, &stru_1C0043C58, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}

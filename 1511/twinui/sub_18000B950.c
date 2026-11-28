/*
 * XREFs of sub_18000B950 @ 0x18000B950
 * Callers:
 *     sub_18000A2C0 @ 0x18000A2C0 (sub_18000A2C0.c)
 * Callees:
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 */

__int64 __fastcall sub_18000B950(__int64 a1, _QWORD *a2)
{
  if ( !*(_QWORD *)(a1 + 424) )
    return 2147947423LL;
  *a2 = sub_18011E1C8();
  return 0LL;
}

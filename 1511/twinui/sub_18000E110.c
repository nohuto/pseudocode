/*
 * XREFs of sub_18000E110 @ 0x18000E110
 * Callers:
 *     sub_18000A40C @ 0x18000A40C (sub_18000A40C.c)
 * Callees:
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 */

__int64 __fastcall sub_18000E110(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 304);
  if ( !v2 )
    return 2147947423LL;
  *a2 = sub_18011E1C8(v2);
  return 0LL;
}

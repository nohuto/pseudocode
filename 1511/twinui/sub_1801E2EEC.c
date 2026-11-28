/*
 * XREFs of sub_1801E2EEC @ 0x1801E2EEC
 * Callers:
 *     sub_180120C74 @ 0x180120C74 (sub_180120C74.c)
 *     sub_18022C408 @ 0x18022C408 (sub_18022C408.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_1801E2EEC(__int64 a1, __int64 *a2)
{
  volatile signed __int32 *v2; // rcx

  v2 = (volatile signed __int32 *)a2[2];
  if ( v2 )
    sub_18011F294(v2);
  return sub_180008184(a2);
}

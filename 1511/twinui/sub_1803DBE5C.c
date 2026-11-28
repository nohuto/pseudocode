/*
 * XREFs of sub_1803DBE5C @ 0x1803DBE5C
 * Callers:
 *     sub_1802359A8 @ 0x1802359A8 (sub_1802359A8.c)
 *     sub_1803DE38C @ 0x1803DE38C (sub_1803DE38C.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

void __fastcall sub_1803DBE5C(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *v2; // rcx

  v2 = (volatile signed __int32 *)a2[4];
  if ( v2 )
    sub_18011F294(v2);
  operator delete(a2);
}

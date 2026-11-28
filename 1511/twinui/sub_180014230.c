/*
 * XREFs of sub_180014230 @ 0x180014230
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_18001DB2C @ 0x18001DB2C (sub_18001DB2C.c)
 *     sub_18003CF78 @ 0x18003CF78 (sub_18003CF78.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180014230(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 16);
  sub_180007414((_QWORD *)(a1 + 16));
  *a2 = *v2;
  return 0LL;
}

/*
 * XREFs of sub_1804B222C @ 0x1804B222C
 * Callers:
 *     sub_1804B1218 @ 0x1804B1218 (sub_1804B1218.c)
 *     sub_1804B1A3C @ 0x1804B1A3C (sub_1804B1A3C.c)
 *     sub_1804B1DB4 @ 0x1804B1DB4 (sub_1804B1DB4.c)
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 */

bool __fastcall sub_1804B222C(_QWORD *a1)
{
  _QWORD *v2; // rcx
  bool result; // al
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  v2 = (_QWORD *)a1[16];
  if ( v2 )
    result = sub_1801EBE40(v2);
  v4 = (_QWORD *)a1[17];
  if ( v4 )
    result = sub_1801EBE40(v4);
  v5 = (_QWORD *)a1[18];
  if ( v5 )
    return sub_1801EBE40(v5);
  return result;
}

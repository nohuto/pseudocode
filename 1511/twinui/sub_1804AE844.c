/*
 * XREFs of sub_1804AE844 @ 0x1804AE844
 * Callers:
 *     sub_1804AD728 @ 0x1804AD728 (sub_1804AD728.c)
 *     sub_1804ADDCC @ 0x1804ADDCC (sub_1804ADDCC.c)
 *     sub_1804AE394 @ 0x1804AE394 (sub_1804AE394.c)
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 */

bool __fastcall sub_1804AE844(_QWORD *a1)
{
  _QWORD *v2; // rcx
  bool result; // al
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  v2 = (_QWORD *)a1[26];
  if ( v2 )
    result = sub_1801EBE40(v2);
  v4 = (_QWORD *)a1[27];
  if ( v4 )
    result = sub_1801EBE40(v4);
  v5 = (_QWORD *)a1[28];
  if ( v5 )
    return sub_1801EBE40(v5);
  return result;
}

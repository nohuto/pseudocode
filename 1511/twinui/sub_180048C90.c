/*
 * XREFs of sub_180048C90 @ 0x180048C90
 * Callers:
 *     sub_180048CD4 @ 0x180048CD4 (sub_180048CD4.c)
 *     sub_180048E00 @ 0x180048E00 (sub_180048E00.c)
 *     sub_1801F3DA8 @ 0x1801F3DA8 (sub_1801F3DA8.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

_QWORD *__fastcall sub_180048C90(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  _QWORD *result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 1;
    do
    {
      if ( *v4 )
        sub_18011F294();
      v4 += 2;
      result = v4 - 1;
    }
    while ( v4 - 1 != a3 );
  }
  return result;
}

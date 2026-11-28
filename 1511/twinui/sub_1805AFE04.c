/*
 * XREFs of sub_1805AFE04 @ 0x1805AFE04
 * Callers:
 *     sub_1805AFD44 @ 0x1805AFD44 (sub_1805AFD44.c)
 *     sub_1805AFE80 @ 0x1805AFE80 (sub_1805AFE80.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1805AFE04(__int64 a1, unsigned __int64 a2, int a3, unsigned __int64 *a4, _QWORD *a5, char *a6)
{
  unsigned __int64 v6; // rcx
  char v7; // al
  _QWORD *result; // rax
  char v9; // al

  *a6 = 0;
  if ( a4 )
  {
    v6 = *a4;
  }
  else
  {
    if ( !a3 )
    {
      v6 = 0LL;
LABEL_7:
      v7 = *a6;
      if ( v6 >= a2 )
        v7 = 1;
      *a6 = v7;
      result = a5;
      *a5 = a2 - ((a2 - v6) >> 1);
      return result;
    }
    v6 = -1LL;
  }
  if ( !a3 )
    goto LABEL_7;
  v9 = *a6;
  if ( v6 <= a2 )
    v9 = 1;
  *a6 = v9;
  result = a5;
  *a5 = a2 + ((v6 - a2) >> 1);
  return result;
}

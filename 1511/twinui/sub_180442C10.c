/*
 * XREFs of sub_180442C10 @ 0x180442C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180442C10(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *v4; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 24) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    v4 = (_QWORD *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 72) )
    {
      sub_180007414((_QWORD *)(a1 + 72));
      *a2 = *v4;
    }
  }
  return v2;
}

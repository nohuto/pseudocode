/*
 * XREFs of sub_180465D20 @ 0x180465D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180465D20(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rdi

  v2 = 0;
  v3 = (_QWORD *)(a1 + 40);
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    sub_180007414(v3);
    *a2 = *v3;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}

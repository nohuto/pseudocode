/*
 * XREFs of sub_180231370 @ 0x180231370
 * Callers:
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 *     sub_18022FC10 @ 0x18022FC10 (sub_18022FC10.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_180231370(__int64 a1, unsigned int a2, _WORD *a3)
{
  __int64 v3; // rbp
  __int64 v5; // rdi
  __int64 v8; // rsi
  bool v9; // al
  unsigned int v10; // r15d
  wint_t v11; // bx

  v3 = -1LL;
  v5 = 0LL;
  do
    ++v3;
  while ( a3[v3] );
  LODWORD(v8) = 0;
  if ( *a3 )
  {
    while ( (int)v3 - (int)v8 >= a2 )
    {
      v9 = 1;
      v10 = 0;
      do
      {
        if ( v10 >= a2 )
          break;
        v11 = towlower_l(a3[v10 + (unsigned int)v8], qword_18075FA88);
        v9 = v11 == towlower_l(*(_WORD *)(a1 + 2LL * v10++), qword_18075FA88);
      }
      while ( v9 );
      if ( v9 )
        return &a3[(unsigned int)v8];
      v8 = (unsigned int)(v8 + 1);
      if ( !a3[v8] )
        return (_WORD *)v5;
    }
  }
  return (_WORD *)v5;
}

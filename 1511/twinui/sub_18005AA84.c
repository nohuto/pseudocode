/*
 * XREFs of sub_18005AA84 @ 0x18005AA84
 * Callers:
 *     sub_180059CB0 @ 0x180059CB0 (sub_180059CB0.c)
 *     sub_180574700 @ 0x180574700 (sub_180574700.c)
 *     sub_180575418 @ 0x180575418 (sub_180575418.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005AA84(__int64 a1, _OWORD *a2)
{
  int v4; // r9d
  unsigned __int64 v5; // r8
  wchar_t *v6; // rax
  __int64 v7; // r10
  int v8; // edx
  int v9; // ecx

  v4 = -2147467259;
  *a2 = xmmword_1805EE448;
  v5 = 0LL;
  do
  {
    if ( v5 >= 10 )
      break;
    v6 = (&off_18063A260)[v5];
    v7 = a1 - (_QWORD)v6;
    do
    {
      v8 = *(wchar_t *)((char *)v6 + v7);
      v9 = *v6 - v8;
      if ( v9 )
        break;
      ++v6;
    }
    while ( v8 );
    if ( !v9 )
    {
      v4 = 0;
      *a2 = *(_OWORD *)*(&off_18063A260 + v5 + 1);
    }
    v5 += 2LL;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}

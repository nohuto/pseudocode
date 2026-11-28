/*
 * XREFs of sub_180077958 @ 0x180077958
 * Callers:
 *     StrDupA @ 0x1800778F0 (StrDupA.c)
 *     StringCchCatA @ 0x1800A0E60 (StringCchCatA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180077958(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r8d
  __int64 v5; // rax
  __int64 v6; // r10
  char v7; // r9

  v4 = 0;
  if ( !a2 )
    goto LABEL_8;
  v5 = 2147483646LL;
  v6 = a4 - (_QWORD)a1;
  do
  {
    if ( !v5 )
      break;
    v7 = a1[v6];
    if ( !v7 )
      break;
    *a1 = v7;
    --v5;
    ++a1;
    --a2;
  }
  while ( a2 );
  if ( !a2 )
  {
LABEL_8:
    --a1;
    v4 = -2147024774;
  }
  *a1 = 0;
  return v4;
}

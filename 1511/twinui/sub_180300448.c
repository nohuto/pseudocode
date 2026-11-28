/*
 * XREFs of sub_180300448 @ 0x180300448
 * Callers:
 *     sub_18030135C @ 0x18030135C (sub_18030135C.c)
 * Callees:
 *     sub_180300530 @ 0x180300530 (sub_180300530.c)
 */

__int64 __fastcall sub_180300448(_QWORD *a1, FILETIME *a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rsi

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = sub_180300530((FILETIME *)(*a1 + 24 * v11), a2);
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_19;
    }
  }
  if ( v11 )
  {
    v13 = 24 * v11;
    do
    {
      if ( (unsigned int)sub_180300530((FILETIME *)(v13 + *a1 - 24LL), a2) )
        break;
      v13 -= 24LL;
      --v11;
    }
    while ( v11 );
  }
LABEL_19:
  *a4 = v11;
  return (unsigned int)v8;
}

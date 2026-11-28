/*
 * XREFs of sub_180365A40 @ 0x180365A40
 * Callers:
 *     sub_180363CC8 @ 0x180363CC8 (sub_180363CC8.c)
 *     sub_1803645A0 @ 0x1803645A0 (sub_1803645A0.c)
 *     sub_180365D18 @ 0x180365D18 (sub_180365D18.c)
 *     sub_180365DE0 @ 0x180365DE0 (sub_180365DE0.c)
 *     sub_180366250 @ 0x180366250 (sub_180366250.c)
 * Callees:
 *     sub_180365F1C @ 0x180365F1C (sub_180365F1C.c)
 */

__int64 __fastcall sub_180365A40(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax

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
    v12 = sub_180365F1C(a1, *a1 + 8 * v11, a3);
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
      goto LABEL_18;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( (unsigned int)sub_180365F1C(a1, *a1 - 8LL + 8 * v11, a3) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}

/*
 * XREFs of sub_1805BD154 @ 0x1805BD154
 * Callers:
 *     sub_1805BD664 @ 0x1805BD664 (sub_1805BD664.c)
 *     sub_1805BD758 @ 0x1805BD758 (sub_1805BD758.c)
 * Callees:
 *     sub_1805C2654 @ 0x1805C2654 (sub_1805C2654.c)
 */

__int64 __fastcall sub_1805BD154(_QWORD *a1, unsigned int *a2, __int64 a3, unsigned __int64 *a4)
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
    v12 = sub_1805C2654(*(_QWORD *)(*a1 + 8 * v11), *a2);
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
    if ( (unsigned int)sub_1805C2654(*(_QWORD *)(*a1 + 8 * v11 - 8), *a2) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}

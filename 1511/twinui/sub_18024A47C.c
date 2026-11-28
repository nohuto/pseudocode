/*
 * XREFs of sub_18024A47C @ 0x18024A47C
 * Callers:
 *     sub_18024B494 @ 0x18024B494 (sub_18024B494.c)
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 *     sub_18024B850 @ 0x18024B850 (sub_18024B850.c)
 *     sub_18024BCC4 @ 0x18024BCC4 (sub_18024BCC4.c)
 *     sub_18024CAA8 @ 0x18024CAA8 (sub_18024CAA8.c)
 *     sub_18024CB34 @ 0x18024CB34 (sub_18024CB34.c)
 *     sub_18024D804 @ 0x18024D804 (sub_18024D804.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18024A47C(_QWORD *a1, __int64 a2, LPCWCH *a3, unsigned __int64 *a4)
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
    v12 = CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11), -1, *a3, -1, 1) - 2;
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
    if ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11 - 8), -1, *a3, -1, 1) != 2 )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}

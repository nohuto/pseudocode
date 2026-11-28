/*
 * XREFs of sub_18032AC74 @ 0x18032AC74
 * Callers:
 *     sub_18032B6D4 @ 0x18032B6D4 (sub_18032B6D4.c)
 *     sub_18032C680 @ 0x18032C680 (sub_18032C680.c)
 * Callees:
 *     sub_18032D254 @ 0x18032D254 (sub_18032D254.c)
 */

__int64 __fastcall sub_18032AC74(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v3; // r12d
  __int64 v4; // rbp
  int v5; // edi
  __int64 v6; // r15
  __int64 v9; // r13
  unsigned int v10; // ebx

  v3 = 0;
  v4 = 0LL;
  v5 = -1;
  v6 = *(int *)(a3 + 8);
  v9 = 0LL;
  do
  {
    if ( v4 >= v6 )
      break;
    if ( (unsigned __int8)sub_18032D254(a2, *(LPCWCH *)(v9 + *(_QWORD *)a3 + 8)) )
      v5 = v3;
    ++v3;
    ++v4;
    v9 += 32LL;
  }
  while ( v5 < 0 );
  v10 = -1;
  if ( v5 >= 0 )
    return (unsigned int)(v6 - v5 - 1);
  return v10;
}

/*
 * XREFs of sub_1805AE330 @ 0x1805AE330
 * Callers:
 *     sub_180170C60 @ 0x180170C60 (sub_180170C60.c)
 * Callees:
 *     sub_1805ABFDC @ 0x1805ABFDC (sub_1805ABFDC.c)
 */

__int64 __fastcall sub_1805AE330(__int64 a1)
{
  unsigned int v1; // ebx
  BOOL v3; // edx
  unsigned int v4; // edi
  __int64 v5; // rax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0;
  v8 = &v7;
  v3 = 1;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 92) )
        break;
      v5 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(v5 + 24LL * v4) == 1 )
        v3 = sub_1805ABFDC(&v8, v5 + 8 + 24LL * v4, (_QWORD *)(v5 + 16 + 24LL * v4));
      ++v4;
    }
    while ( v3 );
    return v7;
  }
  return v1;
}

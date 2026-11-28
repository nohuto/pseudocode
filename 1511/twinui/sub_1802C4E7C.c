/*
 * XREFs of sub_1802C4E7C @ 0x1802C4E7C
 * Callers:
 *     sub_1802C1924 @ 0x1802C1924 (sub_1802C1924.c)
 *     sub_1802C4B84 @ 0x1802C4B84 (sub_1802C4B84.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802C2DB0 @ 0x1802C2DB0 (sub_1802C2DB0.c)
 *     sub_1802C4CD8 @ 0x1802C4CD8 (sub_1802C4CD8.c)
 *     sub_1802C6BF0 @ 0x1802C6BF0 (sub_1802C6BF0.c)
 */

__int64 __fastcall sub_1802C4E7C(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  int v5; // eax
  size_t v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  unsigned int i; // r9d
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v13; // rdx
  char v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2;
  if ( !a2 )
    v3 = sub_1802C4CD8(a1, *(_QWORD *)(a1 + 16));
  if ( v3 == *(_DWORD *)(a1 + 24) )
    return 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v7 = 8LL * v3;
    if ( !is_mul_ok(v3, 8uLL) )
      v7 = -1LL;
    v8 = operator new(v7, (const struct std::nothrow_t *)&unk_1805F6980);
    v9 = v8;
    if ( !v8 )
      return 2147942414LL;
    if ( v3 > 0x1FFFFFFF )
      return 2147549183LL;
    memset(v8, 0, 8LL * v3);
    for ( i = 0; i < *(_DWORD *)(a1 + 24); ++i )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * i);
      if ( v11 )
      {
        do
        {
          v12 = *(_QWORD *)(v11 + 24);
          v13 = *(_DWORD *)(v11 + 32) % v3;
          *(_QWORD *)(v11 + 24) = v9[v13];
          v9[(unsigned int)v13] = v11;
          v11 = v12;
        }
        while ( v12 );
      }
    }
    operator delete(*(void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v9;
    *(_DWORD *)(a1 + 24) = v3;
    sub_1802C6BF0(a1);
    return 0LL;
  }
  v5 = sub_1802C2DB0(a1, v3, 0, &v14);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v2;
}

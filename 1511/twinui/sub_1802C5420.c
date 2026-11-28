/*
 * XREFs of sub_1802C5420 @ 0x1802C5420
 * Callers:
 *     sub_1802C4FD0 @ 0x1802C4FD0 (sub_1802C4FD0.c)
 * Callees:
 *     sub_1802C1924 @ 0x1802C1924 (sub_1802C1924.c)
 */

__int64 __fastcall sub_1802C5420(__int64 a1, __int64 a2)
{
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v7; // rcx
  __int64 i; // rax

  if ( !a2 )
    return 2147549183LL;
  v5 = (unsigned int)(*(_DWORD *)(a2 + 32) % *(_DWORD *)(a1 + 24));
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(v6 + 8 * v5);
  if ( a2 == v7 )
  {
    *(_QWORD *)(v6 + 8 * v5) = *(_QWORD *)(a2 + 24);
  }
  else
  {
    for ( i = *(_QWORD *)(v7 + 24); i != a2; i = *(_QWORD *)(i + 24) )
      v7 = i;
    *(_QWORD *)(v7 + 24) = *(_QWORD *)(a2 + 24);
  }
  sub_1802C1924(a1, a2);
  return 0LL;
}

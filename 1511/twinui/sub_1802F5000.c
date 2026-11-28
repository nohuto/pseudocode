/*
 * XREFs of sub_1802F5000 @ 0x1802F5000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802F5000(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v4; // rdi
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // r14
  _DWORD *v8; // rdx

  v2 = (_QWORD *)(a1 + 40);
  sub_1801E312C(a1 + 40);
  v4 = 0LL;
  v5 = sub_1805C9B7C(v2, a2[1]);
  while ( v4 < a2[1] )
  {
    if ( v5 < 0 )
      break;
    v6 = v2[1];
    v5 = 0;
    v7 = *a2;
    if ( v6 == v2[3] )
    {
      v5 = sub_1805C9B7C(v2, v6 + 1);
      if ( v5 < 0 )
        continue;
    }
    v8 = (_DWORD *)(*v2 + 4 * v2[1]++);
    if ( v8 )
      *v8 = *(_DWORD *)(v7 + 4 * v4);
    ++v4;
  }
  return (unsigned int)v5;
}

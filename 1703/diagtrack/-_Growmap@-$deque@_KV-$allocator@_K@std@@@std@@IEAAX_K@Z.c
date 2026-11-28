/*
 * XREFs of ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800FD7F8
 * Callers:
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x1800FDD70 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 */

void __fastcall std::deque<unsigned __int64>::_Growmap(_QWORD *a1)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r12
  char *v6; // r14
  __int64 v7; // r15
  size_t v8; // rbx
  const void *v9; // rdx
  char *v10; // rcx
  size_t v11; // r8
  char *v12; // rcx
  char *v13; // rcx

  v2 = 1LL;
  v3 = a1[2];
  if ( v3 )
    v2 = v3;
  while ( v2 == v3 || v2 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v2 < v2 )
      std::_Xlength_error("deque<T> too long");
    v2 *= 2LL;
  }
  v4 = v2 - v3;
  v5 = a1[3] >> 1;
  v6 = (char *)std::_Allocate(v4 + v3, 8uLL);
  v7 = 8 * v5;
  v8 = 8LL * a1[2] - 8 * v5;
  memmove(&v6[8 * v5], (const void *)(a1[1] + 8 * v5), v8);
  v9 = (const void *)a1[1];
  v10 = &v6[8 * v5 + v8];
  if ( v5 > v4 )
  {
    memmove(v10, v9, 8 * v4);
    memmove(v6, (const void *)(8 * v4 + a1[1]), v7 - 8 * v4);
    v12 = &v6[v7 - 8 * v4];
    v11 = 8 * v4;
  }
  else
  {
    memmove(v10, v9, 8 * v5);
    memset(&v6[8 * v5 + v8 + v7], 0, 8 * (v4 - v5));
    v11 = 8 * v5;
    v12 = v6;
  }
  memset(v12, 0, v11);
  v13 = (char *)a1[1];
  if ( v13 )
    std::_Deallocate(v13, a1[2], 8uLL);
  a1[1] = v6;
  a1[2] += v4;
}

/*
 * XREFs of sub_1C00090F0 @ 0x1C00090F0
 * Callers:
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C000B448 @ 0x1C000B448 (sub_1C000B448.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0040860 @ 0x1C0040860 (sub_1C0040860.c)
 */

void __fastcall sub_1C00090F0(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbp
  __int64 v4; // rdx
  __int64 v6; // rcx
  ULONG_PTR v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r12
  _QWORD **v11; // rbx
  KIRQL v12; // al
  _QWORD *v13; // rcx
  KIRQL v14; // r8
  _QWORD *v15; // rax
  _QWORD *v16; // rsi
  unsigned int v17; // eax
  __int64 *v18; // rax
  _QWORD *v19; // rsi
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v6 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v6 = 1047356262;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = *(unsigned int *)(a2 + 24);
    *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 48);
  }
  v7 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v7);
  if ( *(_DWORD *)(a2 + 24) >= *(_DWORD *)(v7 + 2288) )
  {
    v8 = 2256LL;
    v9 = 2280LL;
    v10 = 2284LL;
  }
  else
  {
    v8 = 2240LL;
    v9 = 2272LL;
    v10 = 2276LL;
  }
  v11 = (_QWORD **)(v8 + v7);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 2296));
  v13 = *v11;
  v14 = v12;
  if ( *v11 == v11 )
  {
LABEL_6:
    v15 = v11[1];
    v16 = (_QWORD *)(a2 + 8);
    if ( (_QWORD **)*v15 != v11 )
      __fastfail(3u);
    *v16 = v11;
    v16[1] = v15;
    *v15 = v16;
    v11[1] = v16;
  }
  else
  {
    while ( *(_DWORD *)(a2 + 24) > *((_DWORD *)v13 + 4) )
    {
      v13 = (_QWORD *)*v13;
      if ( v13 == v11 )
        goto LABEL_6;
    }
    v18 = (__int64 *)v13[1];
    v19 = (_QWORD *)(a2 + 8);
    v20 = *v18;
    if ( *(__int64 **)(*v18 + 8) != v18 )
      __fastfail(3u);
    *v19 = v20;
    v19[1] = v18;
    *(_QWORD *)(v20 + 8) = v19;
    *v18 = (__int64)v19;
  }
  v17 = *(_DWORD *)(v9 + v7);
  if ( v17 >= *(_DWORD *)(v10 + v7) )
  {
    v21 = *v11;
    v22 = (_QWORD *)**v11;
    if ( (_QWORD **)(*v11)[1] != v11 || (_QWORD *)v22[1] != v21 )
      __fastfail(3u);
    *v11 = v22;
    v3 = v21 - 1;
    v22[1] = v11;
  }
  else
  {
    *(_DWORD *)(v9 + v7) = v17 + 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2296), v14);
  if ( v3 )
    sub_1C0040860(a1, v3);
}

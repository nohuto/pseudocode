/*
 * XREFs of sub_1C0038888 @ 0x1C0038888
 * Callers:
 *     sub_1C003732C @ 0x1C003732C (sub_1C003732C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 */

void __fastcall sub_1C0038888(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 **v6; // rbx
  __int64 *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  ULONG_PTR v12; // rdi
  __int64 v13; // rdx

  sub_1C0014520(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  sub_1C0014520(a2, *(_DWORD *)(a2 + 48), 0x43787254u);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1111780454;
    *(_QWORD *)(v5 + 8) = a2;
  }
  v6 = (__int64 **)(a2 + 400);
  while ( *v6 != (__int64 *)v6 )
  {
    v7 = *v6;
    v8 = **v6;
    if ( (__int64 **)(*v6)[1] != v6 || *(__int64 **)(v8 + 8) != v7 )
      __fastfail(3u);
    *v6 = (__int64 *)v8;
    *(_QWORD *)(v8 + 8) = v6;
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)v10 = 1701604454;
      *(_QWORD *)(v10 + 8) = a2;
      *(_QWORD *)(v10 + 16) = v7;
    }
    v11 = *(_QWORD *)(a1 + 64);
    v12 = (ULONG_PTR)(v7 - 1);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_DWORD *)v13 = 1716011588;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = v12;
    }
    sub_1C0014520(v12, *(_DWORD *)v12, 0x42427375u);
    memmove(*(void **)(v12 + 24), *(const void **)(v12 + 40), *(unsigned int *)(v12 + 32));
    ExFreePoolWithTag((PVOID)v12, 0x70627375u);
  }
}

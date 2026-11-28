/*
 * XREFs of sub_1C0038BC4 @ 0x1C0038BC4
 * Callers:
 *     sub_1C000A860 @ 0x1C000A860 (sub_1C000A860.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0038BC4(
        __int64 a1,
        char a2,
        const void *a3,
        unsigned int a4,
        void *_Src,
        unsigned int NumberOfBytes)
{
  ULONG_PTR v6; // r12
  char v8; // bp
  size_t v9; // r15
  unsigned int v10; // r10d
  unsigned int v11; // ecx
  unsigned int v12; // edi
  __int64 *PoolWithTag; // rax
  __int64 *v14; // rbx
  void **v15; // rdi
  __int64 *v16; // rax
  __int64 *v17; // rbp
  _QWORD *v18; // rbx
  _QWORD *v19; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v8 = a2;
  v9 = a4;
  sub_1C0014520(v6, *(_DWORD *)v6, 0x4F444648u);
  v10 = -1;
  if ( (unsigned int)v9 < 0xFFFFFFD0 )
    v10 = v9 + 48;
  v11 = (unsigned int)v9 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
  if ( (unsigned int)(v9 + 48) < 0x30 )
    return v11;
  if ( !v10 )
    return (unsigned int)-1073741670;
  v12 = v10;
  PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x70627375u);
  v14 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  sub_1C0023700(PoolWithTag, 0LL, v12);
  v15 = (void **)(v14 + 4);
  if ( v14 != (__int64 *)-32LL )
  {
    *v15 = 0LL;
    if ( NumberOfBytes )
    {
      v16 = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, 0x70627375u);
      v17 = v16;
      if ( v16 )
      {
        sub_1C0023700(v16, 0LL, NumberOfBytes);
        *v15 = v17;
      }
      v8 = a2;
    }
  }
  if ( !*v15 )
  {
    ExFreePoolWithTag(v14, 0x70627375u);
    return (unsigned int)-1073741670;
  }
  *(_DWORD *)v14 = 1130849650;
  *((_BYTE *)v14 + 24) = v8;
  *((_DWORD *)v14 + 10) = v9;
  *((_DWORD *)v14 + 7) = NumberOfBytes;
  memmove(*v15, _Src, NumberOfBytes);
  memmove((char *)v14 + 44, a3, v9);
  v18 = v14 + 1;
  v19 = *(_QWORD **)(v6 + 5248);
  if ( *v19 != v6 + 5240 )
    __fastfail(3u);
  *v18 = v6 + 5240;
  v18[1] = v19;
  *v19 = v18;
  *(_QWORD *)(v6 + 5248) = v18;
  return 0LL;
}

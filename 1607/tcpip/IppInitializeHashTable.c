/*
 * XREFs of IppInitializeHashTable @ 0x1C009D798
 * Callers:
 *     IppInitializeLockedHashTable @ 0x1C009D770 (IppInitializeLockedHashTable.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppInitializeHashTable(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  PVOID PoolWithTagPriority; // rax
  _QWORD *v5; // rcx

  v2 = 0LL;
  *(_DWORD *)a1 = 0;
  v3 = 128LL;
  *(_DWORD *)(a1 + 4) = 128;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x800uLL, 0x63645049u, LowPoolPriority);
  *(_QWORD *)(a1 + 8) = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  memset(PoolWithTagPriority, 0, 0x800uLL);
  do
  {
    v5 = (_QWORD *)(v2 + *(_QWORD *)(a1 + 8));
    v2 += 16LL;
    v5[1] = v5;
    *v5 = v5;
    --v3;
  }
  while ( v3 );
  return 0LL;
}

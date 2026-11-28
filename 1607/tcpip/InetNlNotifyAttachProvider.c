/*
 * XREFs of InetNlNotifyAttachProvider @ 0x1C00ACE10
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetCreateAf @ 0x1C00ACCD8 (InetCreateAf.c)
 */

__int64 __fastcall InetNlNotifyAttachProvider(void *a1, KSPIN_LOCK a2, __int64 a3)
{
  __int64 v3; // rdi
  __int16 v7; // ax
  KSPIN_LOCK *PoolWithTag; // rax
  KSPIN_LOCK *v9; // rbx
  int Af; // edi

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 )
    return 3221226169LL;
  v7 = *(_WORD *)(v3 + 4);
  if ( v7 != 2 && v7 != 23 )
    return 3221226169LL;
  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(a2 + 208), 0x6C4E6E49u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  Af = InetCreateAf(a2, *(_WORD *)(v3 + 4), a3, a1, *(void **)(a2 + 200), PoolWithTag);
  if ( Af < 0 )
    ExFreePoolWithTag(v9, 0);
  else
    InetDereferenceAf((__int64)v9);
  return (unsigned int)Af;
}

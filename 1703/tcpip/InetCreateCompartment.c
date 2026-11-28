/*
 * XREFs of InetCreateCompartment @ 0x1C0082EC0
 * Callers:
 *     InetCreateOrReferenceCompartmentById @ 0x1C0082D78 (InetCreateOrReferenceCompartmentById.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall InetCreateCompartment(__int64 a1, unsigned int a2, unsigned int **a3)
{
  unsigned int *PoolWithTag; // rax
  unsigned int *v7; // rdi

  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x6F436E49u);
  *a3 = PoolWithTag;
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, 0x28uLL);
  *v7 = a2;
  v7[1] = 1;
  return (*(__int64 (__fastcall **)(unsigned int *, _QWORD))(a1 + 336))(v7 + 8, a2);
}

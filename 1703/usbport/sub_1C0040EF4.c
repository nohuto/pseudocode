/*
 * XREFs of sub_1C0040EF4 @ 0x1C0040EF4
 * Callers:
 *     sub_1C0040F90 @ 0x1C0040F90 (sub_1C0040F90.c)
 *     sub_1C00410E8 @ 0x1C00410E8 (sub_1C00410E8.c)
 * Callees:
 *     sub_1C0007B20 @ 0x1C0007B20 (sub_1C0007B20.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 *sub_1C0040EF4()
{
  __int64 *v0; // rbx
  __int64 *PoolWithTag; // rax
  __int64 *v2; // rdi
  struct _IO_WORKITEM *v3; // rax
  struct _IO_WORKITEM *v4; // rdi

  v0 = 0LL;
  PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x70627375u);
  v2 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, 0x20uLL);
    v0 = v2;
  }
  v3 = sub_1C0007B20(0LL, 1);
  v4 = v3;
  if ( v0 )
  {
    if ( v3 )
    {
      *v0 = (__int64)v3;
      *((_BYTE *)v0 + 24) = 0;
      return v0;
    }
    ExFreePoolWithTag(v0, 0x70627375u);
    v0 = 0LL;
  }
  if ( v4 )
  {
    IoUninitializeWorkItem(v4);
    ExFreePoolWithTag(v4, 0x70627375u);
  }
  return v0;
}

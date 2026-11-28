/*
 * XREFs of sub_1C0007B20 @ 0x1C0007B20
 * Callers:
 *     sub_1C00070C0 @ 0x1C00070C0 (sub_1C00070C0.c)
 *     sub_1C0007A70 @ 0x1C0007A70 (sub_1C0007A70.c)
 *     sub_1C0040EF4 @ 0x1C0040EF4 (sub_1C0040EF4.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

struct _IO_WORKITEM *__fastcall sub_1C0007B20(PVOID IoObject, char a2)
{
  struct _IO_WORKITEM *v3; // rdi
  ULONG v4; // eax
  ULONG v5; // ebp
  struct _IO_WORKITEM *PoolWithTag; // rax
  struct _IO_WORKITEM *v7; // rbx

  v3 = 0LL;
  v4 = (a2 != 0 ? 0x28 : 0) + IoSizeofWorkItem();
  if ( v4 )
  {
    v5 = v4;
    PoolWithTag = (struct _IO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x70627375u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, v5);
      v3 = v7;
      if ( IoObject )
        IoInitializeWorkItem(IoObject, v7);
    }
  }
  return v3;
}

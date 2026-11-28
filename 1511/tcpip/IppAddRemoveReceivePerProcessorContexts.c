/*
 * XREFs of IppAddRemoveReceivePerProcessorContexts @ 0x1C01537C8
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x1C014E82C (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppAddRemoveReceivePerProcessorContexts(unsigned int a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  void *v5; // rcx
  void *v6; // rcx
  PVOID PoolWithTag; // rax
  PVOID v8; // rax

  v2 = a1;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return 3221225485LL;
      v5 = (void *)*((_QWORD *)qword_1C01BEEE8 + a1);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
        *((_QWORD *)qword_1C01BEEE8 + v2) = 0LL;
      }
      v6 = (void *)*((_QWORD *)qword_1C01BEEF0 + v2);
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
        *((_QWORD *)qword_1C01BEEF0 + v2) = 0LL;
      }
    }
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x5008uLL, 0x71725049u);
    *((_QWORD *)qword_1C01BEEE8 + v2) = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, 0x5008uLL);
    v8 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1340uLL, 0x71725049u);
    *((_QWORD *)qword_1C01BEEF0 + v2) = v8;
    if ( !v8 )
      return 3221225626LL;
    memset(v8, 0, 0x1340uLL);
  }
  return 0LL;
}

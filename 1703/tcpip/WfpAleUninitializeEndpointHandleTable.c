/*
 * XREFs of WfpAleUninitializeEndpointHandleTable @ 0x1C01477E0
 * Callers:
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C014173C (WfpAleUninitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpHashtableDestroy @ 0x1C015AACC (WfpHashtableDestroy.c)
 */

unsigned __int64 WfpAleUninitializeEndpointHandleTable()
{
  char *v0; // rdx
  unsigned int v1; // ebx
  unsigned __int64 result; // rax

  v0 = (char *)endpointHandleTable;
  v1 = 0;
  if ( endpointHandleTable )
  {
    if ( *(_DWORD *)endpointHandleTable )
    {
      do
      {
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)&v0[384 * v1 + 384]);
        v0 = (char *)endpointHandleTable;
        ++v1;
      }
      while ( v1 < *(_DWORD *)endpointHandleTable );
    }
    return WfpPoolFree(&endpointHandleTable);
  }
  return result;
}

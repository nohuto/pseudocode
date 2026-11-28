/*
 * XREFs of IppCleanupNextHeaderProcessor @ 0x1C015B140
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C0076448 (WfpAleEndpointTeardownHandler.c)
 *     TtDestroyTable @ 0x1C00A9F80 (TtDestroyTable.c)
 */

void __fastcall IppCleanupNextHeaderProcessor(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi

  TtDestroyTable(*(void **)(a1 + 20464));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20384));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20424));
  v2 = (__int64 *)(a1 + 552);
  v3 = 261LL;
  do
  {
    if ( *v2 )
      WfpAleEndpointTeardownHandler(*v2);
    v2 += 8;
    --v3;
  }
  while ( v3 );
}

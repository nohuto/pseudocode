/*
 * XREFs of UpdateInternalStatsOnFlush @ 0x1804860F4
 * Callers:
 *     ATL_DllMain @ 0x1800A713C (ATL_DllMain.c)
 *     RegisteredProviderEtwCallback @ 0x1800A84D0 (RegisteredProviderEtwCallback.c)
 *     LookUpTableFlushComplete @ 0x180485E64 (LookUpTableFlushComplete.c)
 *     LookUpTableFlushPartial @ 0x180486054 (LookUpTableFlushPartial.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdateInternalStatsOnFlush(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 296) > a2 || !*(_QWORD *)(a1 + 280) )
      *(_DWORD *)(a1 + 296) = a2;
    if ( *(_DWORD *)(a1 + 292) < a2 )
      *(_DWORD *)(a1 + 292) = a2;
    ++*(_QWORD *)(a1 + 280);
    result = a2;
    *(_QWORD *)(a1 + 272) += a2;
  }
  return result;
}

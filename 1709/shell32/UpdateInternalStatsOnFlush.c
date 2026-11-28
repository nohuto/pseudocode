/*
 * XREFs of UpdateInternalStatsOnFlush @ 0x18048884C
 * Callers:
 *     ATL_DllMain @ 0x180076F80 (ATL_DllMain.c)
 *     RegisteredProviderEtwCallback @ 0x180078590 (RegisteredProviderEtwCallback.c)
 *     LookUpTableFlushComplete @ 0x1804885BC (LookUpTableFlushComplete.c)
 *     LookUpTableFlushPartial @ 0x1804887AC (LookUpTableFlushPartial.c)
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

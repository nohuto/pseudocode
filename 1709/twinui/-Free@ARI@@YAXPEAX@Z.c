/*
 * XREFs of ?Free@ARI@@YAXPEAX@Z @ 0x18000ED6C
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180060860 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::Free(void *p)
{
  if ( p )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, p);
}

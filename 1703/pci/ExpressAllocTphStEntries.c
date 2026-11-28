/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C0019A90
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C0019C14 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C0019E24 (ExpressSaveTphStEntries.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 1544) )
    *(_QWORD *)(a1 + 1544) = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * a2, 0x42696350u);
}

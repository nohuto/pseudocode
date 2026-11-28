/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C001BD10
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C001BE94 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C001C0A4 (ExpressSaveTphStEntries.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 1544) )
    *(_QWORD *)(a1 + 1544) = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * a2, 0x42696350u);
}

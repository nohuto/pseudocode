/*
 * XREFs of sub_18013A460 @ 0x18013A460
 * Callers:
 *     sub_1801E4E94 @ 0x1801E4E94 (sub_1801E4E94.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_18013A460(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  if ( *a4 )
    return 0;
  else
    return EventRegister(a1, (PENABLECALLBACK)sub_180118710, a3, a4);
}

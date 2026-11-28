/*
 * XREFs of _concrt_static_cleanup @ 0x180373560
 * Callers:
 *     <none>
 * Callees:
 *     sub_18036854C @ 0x18036854C (sub_18036854C.c)
 */

void __fastcall concrt_static_cleanup(__int64 a1, PVOID a2, PTP_TIMER a3)
{
  if ( Context )
    sub_18036854C(a1);
}

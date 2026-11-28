/*
 * XREFs of sub_1C0021E50 @ 0x1C0021E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall sub_1C0021E50(__int64 a1, struct _KEVENT *a2)
{
  return KeSetEvent(a2, 0, 0);
}

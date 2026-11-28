/*
 * XREFs of HidpQueryCapsCompletion @ 0x1C0007830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpQueryCapsCompletion(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  KeSetEvent(a3, 1, 0);
  return 3221225494LL;
}

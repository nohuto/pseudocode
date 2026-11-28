/*
 * XREFs of sub_1803D725C @ 0x1803D725C
 * Callers:
 *     sub_1803D6468 @ 0x1803D6468 (sub_1803D6468.c)
 *     sub_1803DE5D0 @ 0x1803DE5D0 (sub_1803DE5D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803D725C(_TP_WORK *a1)
{
  WaitForThreadpoolWorkCallbacks(a1, 0);
  CloseThreadpoolWork(a1);
}

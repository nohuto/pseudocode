/*
 * XREFs of sub_1801F3508 @ 0x1801F3508
 * Callers:
 *     sub_1801318B8 @ 0x1801318B8 (sub_1801318B8.c)
 *     sub_1801F3490 @ 0x1801F3490 (sub_1801F3490.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801F3508(_TP_WAIT *a1)
{
  WaitForThreadpoolWaitCallbacks(a1, 1);
  CloseThreadpoolWait(a1);
}

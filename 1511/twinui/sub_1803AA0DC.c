/*
 * XREFs of sub_1803AA0DC @ 0x1803AA0DC
 * Callers:
 *     sub_1803A9FF8 @ 0x1803A9FF8 (sub_1803A9FF8.c)
 *     sub_1803AA08C @ 0x1803AA08C (sub_1803AA08C.c)
 * Callees:
 *     <none>
 */

void sub_1803AA0DC()
{
  DWORD TickCount; // eax

  if ( !byte_180761DC4 )
  {
    TickCount = GetTickCount();
    srand(TickCount);
    byte_180761DC4 = 1;
  }
}

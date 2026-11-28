/*
 * XREFs of sub_1803055E0 @ 0x1803055E0
 * Callers:
 *     sub_180305528 @ 0x180305528 (sub_180305528.c)
 *     sub_180322AA0 @ 0x180322AA0 (sub_180322AA0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1803226F4 @ 0x1803226F4 (sub_1803226F4.c)
 */

LPVOID sub_1803055E0()
{
  LPVOID v0; // rax
  LPVOID v1; // rbx

  v0 = sub_180056694(0x1D8uLL);
  v1 = v0;
  if ( v0 )
    sub_1803226F4(v0);
  return v1;
}

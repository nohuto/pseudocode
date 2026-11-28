/*
 * XREFs of sub_180328E88 @ 0x180328E88
 * Callers:
 *     sub_180328DCC @ 0x180328DCC (sub_180328DCC.c)
 *     sub_1803293D0 @ 0x1803293D0 (sub_1803293D0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180328FD4 @ 0x180328FD4 (sub_180328FD4.c)
 */

LPVOID sub_180328E88()
{
  LPVOID v0; // rax
  LPVOID v1; // rbx

  v0 = sub_180056694(0x2A0uLL);
  v1 = v0;
  if ( v0 )
    sub_180328FD4(v0);
  return v1;
}

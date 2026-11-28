/*
 * XREFs of sub_1802186E8 @ 0x1802186E8
 * Callers:
 *     sub_1802192E8 @ 0x1802192E8 (sub_1802192E8.c)
 *     sub_1802193DC @ 0x1802193DC (sub_1802193DC.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180218808 @ 0x180218808 (sub_180218808.c)
 */

LPVOID sub_1802186E8()
{
  LPVOID v0; // rax
  LPVOID v1; // rbx

  v0 = sub_180056694(0x1B0uLL);
  v1 = v0;
  if ( v0 )
    sub_180218808(v0);
  return v1;
}

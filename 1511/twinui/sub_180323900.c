/*
 * XREFs of sub_180323900 @ 0x180323900
 * Callers:
 *     sub_1803237A0 @ 0x1803237A0 (sub_1803237A0.c)
 *     sub_180323E18 @ 0x180323E18 (sub_180323E18.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180323A10 @ 0x180323A10 (sub_180323A10.c)
 */

LPVOID sub_180323900()
{
  LPVOID v0; // rax
  LPVOID v1; // rbx

  v0 = sub_180056694(0x100uLL);
  v1 = v0;
  if ( v0 )
    sub_180323A10(v0);
  return v1;
}

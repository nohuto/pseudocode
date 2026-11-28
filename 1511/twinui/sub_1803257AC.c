/*
 * XREFs of sub_1803257AC @ 0x1803257AC
 * Callers:
 *     sub_180325554 @ 0x180325554 (sub_180325554.c)
 *     sub_180336D30 @ 0x180336D30 (sub_180336D30.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180336524 @ 0x180336524 (sub_180336524.c)
 */

LPVOID sub_1803257AC()
{
  LPVOID v0; // rax
  LPVOID v1; // rbx

  v0 = sub_180056694(0x110uLL);
  v1 = v0;
  if ( v0 )
    sub_180336524(v0);
  return v1;
}

/*
 * XREFs of sub_1803351B4 @ 0x1803351B4
 * Callers:
 *     sub_1803350F4 @ 0x1803350F4 (sub_1803350F4.c)
 *     sub_1803356D0 @ 0x1803356D0 (sub_1803356D0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180335268 @ 0x180335268 (sub_180335268.c)
 */

LPVOID sub_1803351B4()
{
  LPVOID v0; // rax
  LPVOID v1; // rbx

  v0 = sub_180056694(0x1C8uLL);
  v1 = v0;
  if ( v0 )
    sub_180335268(v0);
  return v1;
}

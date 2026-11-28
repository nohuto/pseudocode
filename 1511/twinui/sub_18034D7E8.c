/*
 * XREFs of sub_18034D7E8 @ 0x18034D7E8
 * Callers:
 *     sub_18034D364 @ 0x18034D364 (sub_18034D364.c)
 *     sub_18034D630 @ 0x18034D630 (sub_18034D630.c)
 *     sub_1803C8F90 @ 0x1803C8F90 (sub_1803C8F90.c)
 *     sub_1803F826C @ 0x1803F826C (sub_1803F826C.c)
 *     sub_1805521E4 @ 0x1805521E4 (sub_1805521E4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18034D7E8(HMENU *a1)
{
  HMENU v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyMenu(v1);
  return (int)v1;
}

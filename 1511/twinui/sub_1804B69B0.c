/*
 * XREFs of sub_1804B69B0 @ 0x1804B69B0
 * Callers:
 *     sub_1804B59C4 @ 0x1804B59C4 (sub_1804B59C4.c)
 *     sub_1804B6838 @ 0x1804B6838 (sub_1804B6838.c)
 *     sub_180561AA4 @ 0x180561AA4 (sub_180561AA4.c)
 *     sub_180561DD4 @ 0x180561DD4 (sub_180561DD4.c)
 *     sub_180562400 @ 0x180562400 (sub_180562400.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804B69B0(HICON *a1)
{
  HICON v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyIcon(v1);
  return (int)v1;
}

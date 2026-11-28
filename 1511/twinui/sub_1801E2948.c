/*
 * XREFs of sub_1801E2948 @ 0x1801E2948
 * Callers:
 *     sub_1802857CB @ 0x1802857CB (sub_1802857CB.c)
 *     sub_1802866D2 @ 0x1802866D2 (sub_1802866D2.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801E2948(HDC *a1)
{
  HDC v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteDC(v1);
  return (int)v1;
}

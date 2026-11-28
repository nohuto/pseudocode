/*
 * XREFs of sub_1801443FC @ 0x1801443FC
 * Callers:
 *     sub_1800AA990 @ 0x1800AA990 (sub_1800AA990.c)
 *     sub_1800ABBC0 @ 0x1800ABBC0 (sub_1800ABBC0.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_1800AE590 @ 0x1800AE590 (sub_1800AE590.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801443FC(LPCWSTR lpName)
{
  HANDLE v1; // rax
  void *v2; // rbx

  v1 = OpenEventW(2u, 0, lpName);
  v2 = v1;
  if ( v1 )
  {
    SetEvent(v1);
    LODWORD(v1) = CloseHandle(v2);
  }
  return (int)v1;
}

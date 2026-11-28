/*
 * XREFs of sub_180006F50 @ 0x180006F50
 * Callers:
 *     sub_1800F9600 @ 0x1800F9600 (sub_1800F9600.c)
 *     sub_1801087E0 @ 0x1801087E0 (sub_1801087E0.c)
 * Callees:
 *     sub_1800073A4 @ 0x1800073A4 (sub_1800073A4.c)
 */

void *__fastcall sub_180006F50(void *a1, char a2)
{
  sub_1800073A4();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

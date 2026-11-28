/*
 * XREFs of sub_180135830 @ 0x180135830
 * Callers:
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 */

volatile signed __int32 **__fastcall sub_180135830(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180006B9C(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1801357AC(&v5);
  }
  return a1;
}

/*
 * XREFs of sub_1801E21B4 @ 0x1801E21B4
 * Callers:
 *     sub_180172F7E @ 0x180172F7E (sub_180172F7E.c)
 *     sub_180173099 @ 0x180173099 (sub_180173099.c)
 *     sub_1801730C3 @ 0x1801730C3 (sub_1801730C3.c)
 *     sub_180173129 @ 0x180173129 (sub_180173129.c)
 *     sub_18017315C @ 0x18017315C (sub_18017315C.c)
 *     unknown_libname_75 @ 0x180173D4E (unknown_libname_75.c)
 *     sub_180173E0A @ 0x180173E0A (sub_180173E0A.c)
 *     sub_180174C2B @ 0x180174C2B (sub_180174C2B.c)
 *     sub_1802A8010 @ 0x1802A8010 (sub_1802A8010.c)
 *     sub_1802A8034 @ 0x1802A8034 (sub_1802A8034.c)
 *     unknown_libname_628 @ 0x1804E38E8 (unknown_libname_628.c)
 * Callees:
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 */

volatile signed __int32 *__fastcall sub_1801E21B4(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)sub_1800DA4D0(result);
  }
  return result;
}

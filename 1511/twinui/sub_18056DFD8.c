/*
 * XREFs of sub_18056DFD8 @ 0x18056DFD8
 * Callers:
 *     sub_1802E1794 @ 0x1802E1794 (sub_1802E1794.c)
 *     sub_18035700C @ 0x18035700C (sub_18035700C.c)
 *     sub_18047DE38 @ 0x18047DE38 (sub_18047DE38.c)
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 *     sub_18055829C @ 0x18055829C (sub_18055829C.c)
 *     sub_18058157C @ 0x18058157C (sub_18058157C.c)
 * Callees:
 *     sub_180539380 @ 0x180539380 (sub_180539380.c)
 */

HLOCAL __fastcall sub_18056DFD8(void **a1, void *a2)
{
  HLOCAL result; // rax

  result = sub_180539380(a1);
  *a1 = a2;
  return result;
}

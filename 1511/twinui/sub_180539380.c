/*
 * XREFs of sub_180539380 @ 0x180539380
 * Callers:
 *     sub_1802E1794 @ 0x1802E1794 (sub_1802E1794.c)
 *     sub_18035700C @ 0x18035700C (sub_18035700C.c)
 *     sub_18047DE38 @ 0x18047DE38 (sub_18047DE38.c)
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 *     sub_1805393A8 @ 0x1805393A8 (sub_1805393A8.c)
 *     sub_180539664 @ 0x180539664 (sub_180539664.c)
 *     sub_18055829C @ 0x18055829C (sub_18055829C.c)
 *     sub_18056DFD8 @ 0x18056DFD8 (sub_18056DFD8.c)
 *     sub_18058157C @ 0x18058157C (sub_18058157C.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_180539380(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}

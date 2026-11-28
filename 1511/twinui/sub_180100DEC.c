/*
 * XREFs of sub_180100DEC @ 0x180100DEC
 * Callers:
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1802E70FC @ 0x1802E70FC (sub_1802E70FC.c)
 *     sub_1802E7440 @ 0x1802E7440 (sub_1802E7440.c)
 *     sub_1802E7674 @ 0x1802E7674 (sub_1802E7674.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 */

__int64 sub_180100DEC()
{
  if ( (dword_1807600BC & 1) == 0 )
  {
    dword_1807600BC |= 1u;
    atexit(sub_180176DF0);
  }
  return sub_180100E8C();
}

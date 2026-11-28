/*
 * XREFs of sub_1805A0030 @ 0x1805A0030
 * Callers:
 *     sub_180323090 @ 0x180323090 (sub_180323090.c)
 *     sub_180323160 @ 0x180323160 (sub_180323160.c)
 *     sub_1805A3DE0 @ 0x1805A3DE0 (sub_1805A3DE0.c)
 *     sub_1805A3EC0 @ 0x1805A3EC0 (sub_1805A3EC0.c)
 * Callees:
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 */

__int64 sub_1805A0030()
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( (unsigned int)sub_1802CA944() )
    return 3;
  return v0;
}

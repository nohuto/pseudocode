/*
 * XREFs of sub_1800C8AB4 @ 0x1800C8AB4
 * Callers:
 *     sub_1800E446C @ 0x1800E446C (sub_1800E446C.c)
 *     sub_18010536C @ 0x18010536C (sub_18010536C.c)
 *     sub_1802CA8C0 @ 0x1802CA8C0 (sub_1802CA8C0.c)
 *     sub_1802D78D0 @ 0x1802D78D0 (sub_1802D78D0.c)
 *     sub_1802D7A60 @ 0x1802D7A60 (sub_1802D7A60.c)
 *     sub_1802E1498 @ 0x1802E1498 (sub_1802E1498.c)
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_18031A6D0 @ 0x18031A6D0 (sub_18031A6D0.c)
 *     sub_180354084 @ 0x180354084 (sub_180354084.c)
 *     sub_180355870 @ 0x180355870 (sub_180355870.c)
 *     sub_180355CE8 @ 0x180355CE8 (sub_180355CE8.c)
 *     sub_18037AE60 @ 0x18037AE60 (sub_18037AE60.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_1803AA730 @ 0x1803AA730 (sub_1803AA730.c)
 *     sub_1803AABB4 @ 0x1803AABB4 (sub_1803AABB4.c)
 *     sub_18049C480 @ 0x18049C480 (sub_18049C480.c)
 *     sub_1804A07FC @ 0x1804A07FC (sub_1804A07FC.c)
 *     sub_1804A0A34 @ 0x1804A0A34 (sub_1804A0A34.c)
 *     sub_1805A3290 @ 0x1805A3290 (sub_1805A3290.c)
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 *     sub_1805A3630 @ 0x1805A3630 (sub_1805A3630.c)
 * Callees:
 *     sub_1800C8AEC @ 0x1800C8AEC (sub_1800C8AEC.c)
 */

__int64 sub_1800C8AB4()
{
  int v0; // ecx
  __int64 result; // rax

  v0 = dword_180760720;
  if ( !dword_180760720 )
  {
    if ( (unsigned __int8)sub_1800C8AEC() )
    {
      result = 1LL;
      dword_180760720 = 1;
      return result;
    }
    v0 = 2;
    dword_180760720 = 2;
  }
  result = 1LL;
  if ( v0 != 1 )
    return 0LL;
  return result;
}

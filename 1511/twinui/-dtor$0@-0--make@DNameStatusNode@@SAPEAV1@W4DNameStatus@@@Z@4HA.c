/*
 * XREFs of ?dtor$0@?0??make@DNameStatusNode@@SAPEAV1@W4DNameStatus@@@Z@4HA @ 0x1801720F9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 `DNameStatusNode::make'::`1'::dtor$0()
{
  __int64 result; // rax

  result = dword_180760850 & 0xFFFFFFFE;
  dword_180760850 &= ~1u;
  return result;
}

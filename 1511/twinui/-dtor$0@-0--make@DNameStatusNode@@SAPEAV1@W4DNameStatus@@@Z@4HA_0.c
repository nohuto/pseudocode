/*
 * XREFs of ?dtor$0@?0??make@DNameStatusNode@@SAPEAV1@W4DNameStatus@@@Z@4HA_0 @ 0x1802A4CF4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 `DNameStatusNode::make'::`1'::dtor$0()
{
  __int64 result; // rax

  result = dword_1807629A8 & 0xFFFFFFFE;
  dword_1807629A8 &= ~1u;
  return result;
}

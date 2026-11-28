/*
 * XREFs of ?dtor$0@?0??make@DNameStatusNode@@SAPEAV1@W4DNameStatus@@@Z@4HA_2 @ 0x1803DD2FE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 `DNameStatusNode::make'::`1'::dtor$0()
{
  __int64 result; // rax

  result = dword_1807629E8 & 0xFFFFFFFE;
  dword_1807629E8 &= ~1u;
  return result;
}

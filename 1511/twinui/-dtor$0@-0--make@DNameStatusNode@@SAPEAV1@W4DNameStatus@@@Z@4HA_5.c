/*
 * XREFs of ?dtor$0@?0??make@DNameStatusNode@@SAPEAV1@W4DNameStatus@@@Z@4HA_5 @ 0x18049863F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 `DNameStatusNode::make'::`1'::dtor$0()
{
  __int64 result; // rax

  result = dword_180762A00 & 0xFFFFFFFE;
  dword_180762A00 &= ~1u;
  return result;
}

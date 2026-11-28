/*
 * XREFs of _GetBoolMDMPolicyWrapper_::_1_::dtor$0 @ 0x180264425
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 GetBoolMDMPolicyWrapper_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_1803A7D64 & 0xFFFFFFFE;
  dword_1803A7D64 &= ~1u;
  return result;
}

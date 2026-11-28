/*
 * XREFs of _SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_1_::dtor$0 @ 0x180092B94
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180458A94 & 0xFFFFFFFE;
  dword_180458A94 &= ~1u;
  return result;
}

/*
 * XREFs of _SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_1_::dtor$0 @ 0x1800A96CC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180410C90 & 0xFFFFFFFE;
  dword_180410C90 &= ~1u;
  return result;
}

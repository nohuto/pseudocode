/*
 * XREFs of _SystemSettings::DataModel::DisplayMonitor::GetValue_::_1_::dtor$1 @ 0x1800D20DF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::DisplayMonitor::GetValue_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 32);
}

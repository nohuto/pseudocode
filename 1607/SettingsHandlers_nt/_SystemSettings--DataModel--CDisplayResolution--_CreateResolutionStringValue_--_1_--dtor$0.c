/*
 * XREFs of _SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue_::_1_::dtor$0 @ 0x1800C5493
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180458A9C & 0xFFFFFFFE;
  dword_180458A9C &= ~1u;
  return result;
}

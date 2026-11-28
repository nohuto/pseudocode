/*
 * XREFs of _SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue_::_1_::dtor$0 @ 0x1800C9B43
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_1803A7CD8 & 0xFFFFFFFE;
  dword_1803A7CD8 &= ~1u;
  return result;
}

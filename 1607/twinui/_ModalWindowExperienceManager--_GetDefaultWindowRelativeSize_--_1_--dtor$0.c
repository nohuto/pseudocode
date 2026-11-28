/*
 * XREFs of _ModalWindowExperienceManager::_GetDefaultWindowRelativeSize_::_1_::dtor$0 @ 0x180415595
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ModalWindowExperienceManager::_GetDefaultWindowRelativeSize_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180789864 & 0xFFFFFFFE;
  dword_180789864 &= ~1u;
  return result;
}

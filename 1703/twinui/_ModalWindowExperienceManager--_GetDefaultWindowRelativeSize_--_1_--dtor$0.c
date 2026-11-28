/*
 * XREFs of _ModalWindowExperienceManager::_GetDefaultWindowRelativeSize_::_1_::dtor$0 @ 0x18030A6A5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ModalWindowExperienceManager::_GetDefaultWindowRelativeSize_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180687410 & 0xFFFFFFFE;
  dword_180687410 &= ~1u;
  return result;
}

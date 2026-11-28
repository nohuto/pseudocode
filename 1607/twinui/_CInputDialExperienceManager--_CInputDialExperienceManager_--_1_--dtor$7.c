/*
 * XREFs of _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$7 @ 0x18039CA53
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>(
           (InputDialMenuStateModel **)(*(_QWORD *)(a2 + 64) + 392LL),
           a2);
}

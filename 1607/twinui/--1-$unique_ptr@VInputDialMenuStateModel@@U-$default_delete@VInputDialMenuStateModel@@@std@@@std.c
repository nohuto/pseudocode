/*
 * XREFs of ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x1802762E8
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$7 @ 0x1801F7F6A (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$7.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1801F802A (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$7 @ 0x18039CA53 (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$7.c)
 * Callees:
 *     ??_GInputDialMenuStateModel@@QEAAPEAXI@Z @ 0x18039CCD8 (--_GInputDialMenuStateModel@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>(
        InputDialMenuStateModel **a1,
        unsigned int a2)
{
  InputDialMenuStateModel *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return InputDialMenuStateModel::`scalar deleting destructor'(v2, a2);
  return result;
}

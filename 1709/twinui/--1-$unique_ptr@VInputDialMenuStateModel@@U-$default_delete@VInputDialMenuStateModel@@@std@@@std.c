/*
 * XREFs of ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x180160F24
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$8 @ 0x180111C7A (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$8.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$20 @ 0x180111DB9 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$20.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$8 @ 0x180283C41 (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$8.c)
 * Callees:
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x180283D48 (--1InputDialMenuStateModel@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>(
        std::unique_ptr<InputDialMenuStateModel> *this)
{
  InputDialMenuStateModel *Myptr; // rbx

  Myptr = this->_Myptr;
  if ( this->_Myptr )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(this->_Myptr);
    operator delete(Myptr);
  }
}

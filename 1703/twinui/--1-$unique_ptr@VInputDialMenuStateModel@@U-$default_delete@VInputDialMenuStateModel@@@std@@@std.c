/*
 * XREFs of ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x18018A324
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$8 @ 0x18013C378 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$8.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x18013C461 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$8 @ 0x18029D622 (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$8.c)
 * Callees:
 *     ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18029D6DC (--1InputDialMenuStateModel@@QEAA@XZ.c)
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

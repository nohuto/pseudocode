/*
 * XREFs of ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x180160258
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$36 @ 0x1803689E5 (_CPickerController--_CPickerController_--_1_--dtor$36.c)
 *     _CPickerController::CPickerController_::_1_::dtor$36 @ 0x180377391 (_CPickerController--CPickerController_--_1_--dtor$36.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180193F18 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

void __fastcall CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
        CAutoMemPtr<shell::TaskScheduler> *this,
        unsigned int a2)
{
  shell::TaskScheduler *obj; // rax

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    shell::TaskScheduler::`scalar deleting destructor'(obj, a2);
}

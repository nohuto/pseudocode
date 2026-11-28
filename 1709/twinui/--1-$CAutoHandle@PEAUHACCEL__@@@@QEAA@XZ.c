/*
 * XREFs of ??1?$CAutoHandle@PEAUHACCEL__@@@@QEAA@XZ @ 0x180368240
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$27 @ 0x18036893A (_CPickerController--_CPickerController_--_1_--dtor$27.c)
 *     _CPickerController::CPickerController_::_1_::dtor$27 @ 0x1803772E6 (_CPickerController--CPickerController_--_1_--dtor$27.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoHandle<HACCEL__ *>::~CAutoHandle<HACCEL__ *>(CAutoHandle<HACCEL__ *> *this)
{
  HACCEL__ *obj; // rax

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    DestroyAcceleratorTable(obj);
}

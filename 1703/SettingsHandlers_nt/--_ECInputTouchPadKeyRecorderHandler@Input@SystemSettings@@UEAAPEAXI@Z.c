/*
 * XREFs of ??_ECInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B1C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x1801B1BD0 (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadKeyRecorderHandler *__fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadKeyRecorderHandler::~CInputTouchPadKeyRecorderHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

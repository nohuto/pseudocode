/*
 * XREFs of ??_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018A300
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ @ 0x180189CA0 (--1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadSetActivationTimeout *__fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetActivationTimeout::~CInputTouchPadSetActivationTimeout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

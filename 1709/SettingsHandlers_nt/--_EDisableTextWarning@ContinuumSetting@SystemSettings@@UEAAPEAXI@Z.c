/*
 * XREFs of ??_EDisableTextWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801B58A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801B52F8 (--1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::DisableTextWarning *__fastcall SystemSettings::ContinuumSetting::DisableTextWarning::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::DisableTextWarning *this,
        char a2)
{
  SystemSettings::ContinuumSetting::DisableTextWarning::~DisableTextWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

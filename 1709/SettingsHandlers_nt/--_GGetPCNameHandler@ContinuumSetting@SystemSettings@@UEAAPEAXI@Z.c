/*
 * XREFs of ??_GGetPCNameHandler@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801B5900
 * Callers:
 *     <none>
 * Callees:
 *     ??1GetPCNameHandler@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801B5470 (--1GetPCNameHandler@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::GetPCNameHandler *__fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this,
        char a2)
{
  SystemSettings::ContinuumSetting::GetPCNameHandler::~GetPCNameHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

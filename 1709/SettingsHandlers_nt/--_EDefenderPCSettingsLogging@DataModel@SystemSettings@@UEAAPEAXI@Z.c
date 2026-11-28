/*
 * XREFs of ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800264B0
 * Callers:
 *     _lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_::_lambda_invoker_cdecl_ @ 0x18002EE60 (_lambda_e3d7c0f3e58ed6a2238738cafc1fdad8_--_lambda_invoker_cdecl_.c)
 *     _lambda_87166ede3891e3d04cf6cb6664e5bb8e_::_lambda_invoker_cdecl_ @ 0x1800DB000 (_lambda_87166ede3891e3d04cf6cb6664e5bb8e_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18006B378 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

SystemSettings::DataModel::DefenderPCSettingsLogging *__fastcall SystemSettings::DataModel::DefenderPCSettingsLogging::`vector deleting destructor'(
        SystemSettings::DataModel::DefenderPCSettingsLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

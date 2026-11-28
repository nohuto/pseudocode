/*
 * XREFs of ??1?$CAutoMemPtr@VCDataDeployment@@@@QEAA@XZ @ 0x18010F7CC
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$2 @ 0x18001A08A (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$2.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$6 @ 0x18001A0D6 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::CRadioAirplaneMode_::_1_::dtor$1 @ 0x1801C8037 (_SystemSettings--DataModel--CRadioAirplaneMode--CRadioAirplaneMode_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRadioInstance::CRadioInstance_::_1_::dtor$4 @ 0x1801C81B4 (_SystemSettings--DataModel--CRadioInstance--CRadioInstance_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$1 @ 0x1801C850D (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoMemPtr<CDataDeployment>::~CAutoMemPtr<CDataDeployment>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}

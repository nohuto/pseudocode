/*
 * XREFs of ??1CortanaExperienceManager_GetCortanaEntryPointAndArgs@CortanaProactiveTelemetry@@QEAA@XZ @ 0x18003AAB0
 * Callers:
 *     ?GetCortanaEntryPointAndArgs@CCortanaExperienceManager@@AEAAJPEBGI_NPEAPEAUHSTRING__@@@Z @ 0x18004CA1C (-GetCortanaEntryPointAndArgs@CCortanaExperienceManager@@AEAAJPEBGI_NPEAPEAUHSTRING__@@@Z.c)
 *     _CCortanaExperienceManager::GetCortanaEntryPointAndArgs_::_1_::dtor$0 @ 0x1801F5730 (_CCortanaExperienceManager--GetCortanaEntryPointAndArgs_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012CDF8 (-Destroy@-$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_GetCortanaEntryPointAndArgs::~CortanaExperienceManager_GetCortanaEntryPointAndArgs(
        CortanaProactiveTelemetry::CortanaExperienceManager_GetCortanaEntryPointAndArgs *this)
{
  *(_QWORD *)this = &CortanaProactiveTelemetry::CortanaExperienceManager_GetCortanaEntryPointAndArgs::`vftable';
  wil::ActivityBase<CortanaProactiveLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CortanaProactiveLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CortanaProactiveLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}

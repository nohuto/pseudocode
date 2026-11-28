/*
 * XREFs of ??1TDLPipeClosed@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x18035ED70
 * Callers:
 *     ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x18035F8E0 (-TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z.c)
 *     _CStartExperienceManager::TileDataLayerPipeClosed_::_1_::dtor$0 @ 0x18035F9F5 (_CStartExperienceManager--TileDataLayerPipeClosed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18017AF04 (-Destroy@-$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall StartMenuExperienceTelemetry::TDLPipeClosed::~TDLPipeClosed(
        StartMenuExperienceTelemetry::TDLPipeClosed *this)
{
  *(_QWORD *)this = &StartMenuExperienceTelemetry::TDLPipeClosed::`vftable';
  wil::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

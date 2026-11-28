/*
 * XREFs of ??1TDLPipeClosed@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x18025FF08
 * Callers:
 *     ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x180261240 (-TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z.c)
 *     _CStartExperienceManager::TileDataLayerPipeClosed_::_1_::dtor$0 @ 0x180261355 (_CStartExperienceManager--TileDataLayerPipeClosed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180090070 (-Destroy@-$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall StartMenuExperienceTelemetry::TDLPipeClosed::~TDLPipeClosed(
        StartMenuExperienceTelemetry::TDLPipeClosed *this)
{
  this->__vftable = (StartMenuExperienceTelemetry::TDLPipeClosed_vtbl *)StartMenuExperienceTelemetry::TDLPipeClosed::`vftable';
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}

/*
 * XREFs of ??1?$CAutoArrayMemPtr@UDXGI_MODE_DESC1@@@@QEAA@XZ @ 0x1800D2F40
 * Callers:
 *     _CreateVPN_::_1_::dtor$2 @ 0x1800A1B66 (_CreateVPN_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CProxyAutomaticConfigScript::_InitAutoScriptConfig_::_1_::dtor$0 @ 0x1800B7E40 (_SystemSettings--DataModel--CProxyAutomaticConfigScript--_InitAutoScriptConfig_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyManualProxyAddress::_InitManualProxyConfig_::_1_::dtor$0 @ 0x1800B813C (_SystemSettings--DataModel--CProxyManualProxyAddress--_InitManualProxyConfig_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyAutomaticDetection::_SetAutomaticDetection_::_1_::dtor$0 @ 0x1800B857B (_SystemSettings--DataModel--CProxyAutomaticDetection--_SetAutomaticDetection_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyAutomaticConfigScript::_TurnOnAutoScript_::_1_::dtor$0 @ 0x1800B8939 (_SystemSettings--DataModel--CProxyAutomaticConfigScript--_TurnOnAutoScript_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyManualProxyAddress::_TurnOnManualProxy_::_1_::dtor$0 @ 0x1800B8AFD (_SystemSettings--DataModel--CProxyManualProxyAddress--_TurnOnManualProxy_--_1_--dtor$0.c)
 *     _CDisplayData::_GetStereoModes_::_1_::dtor$1 @ 0x1800D9730 (_CDisplayData--_GetStereoModes_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<DXGI_MODE_DESC1>::~CAutoArrayMemPtr<DXGI_MODE_DESC1>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete[](v2);
}

/*
 * XREFs of ??1?$CAutoMemPtr@UINTERNET_PER_CONN_OPTIONW@@@@QEAA@XZ @ 0x1800B707C
 * Callers:
 *     _SystemSettings::DataModel::CProxyAutomaticDetection::_IsAutomaticDetection_::_1_::dtor$0 @ 0x1800B8223 (_SystemSettings--DataModel--CProxyAutomaticDetection--_IsAutomaticDetection_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyAutomaticConfigScript::_TurnOffAutoScript_::_1_::dtor$0 @ 0x1800B86A5 (_SystemSettings--DataModel--CProxyAutomaticConfigScript--_TurnOffAutoScript_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyManualProxyAddress::_TurnOffManualProxy_::_1_::dtor$0 @ 0x1800B87CD (_SystemSettings--DataModel--CProxyManualProxyAddress--_TurnOffManualProxy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<INTERNET_PER_CONN_OPTIONW>::~CAutoMemPtr<INTERNET_PER_CONN_OPTIONW>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2);
}

/*
 * XREFs of ??1?$ComPtr@VCAppViewManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180274608
 * Callers:
 *     _CAppViewManager::ConsolidateView_::_1_::dtor$1 @ 0x18029B872 (_CAppViewManager--ConsolidateView_--_1_--dtor$1.c)
 *     _CAppViewManager::PrepareToSwitch_::_1_::dtor$0 @ 0x18029CB0C (_CAppViewManager--PrepareToSwitch_--_1_--dtor$0.c)
 *     _CAppViewManager::ShowAsStandalone_::_1_::dtor$0 @ 0x18029CFBD (_CAppViewManager--ShowAsStandalone_--_1_--dtor$0.c)
 *     _CAppViewManager::ShowView_::_1_::dtor$0 @ 0x18029D0E2 (_CAppViewManager--ShowView_--_1_--dtor$0.c)
 *     _CAppViewManager::Switch_::_1_::dtor$0 @ 0x1802A0A6D (_CAppViewManager--Switch_--_1_--dtor$0.c)
 *     _CAppViewManager::SwitchViews_::_1_::dtor$0 @ 0x1802A0B8C (_CAppViewManager--SwitchViews_--_1_--dtor$0.c)
 *     _CAppViewManager::WindowProvided_::_1_::dtor$2 @ 0x1802A0EB6 (_CAppViewManager--WindowProvided_--_1_--dtor$2.c)
 *     _CAppViewManager::WindowProvided_::_1_::dtor$3 @ 0x1802A0EC2 (_CAppViewManager--WindowProvided_--_1_--dtor$3.c)
 *     _CAppViewManager::_QueueOperation_::_1_::dtor$1 @ 0x1802A243B (_CAppViewManager--_QueueOperation_--_1_--dtor$1.c)
 *     _CAppViewManager::_QueueOperation_::_1_::dtor$2 @ 0x1802A2447 (_CAppViewManager--_QueueOperation_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CAppViewManager>::~ComPtr<CAppViewManager>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease(a1);
}

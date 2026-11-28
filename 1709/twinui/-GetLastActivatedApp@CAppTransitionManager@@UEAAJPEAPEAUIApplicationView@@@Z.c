/*
 * XREFs of ?GetLastActivatedApp@CAppTransitionManager@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x18018FA10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppTransitionManager::GetLastActivatedApp(
        CAppTransitionManager *this,
        _RTL_CRITICAL_SECTION_DEBUG **ppLastActivatedApp)
{
  CObjectWithThreadUseDetection *v2; // rbx

  v2 = &this->CObjectWithThreadUseDetection;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->CObjectWithThreadUseDetection);
  *ppLastActivatedApp = v2->_cs.DebugInfo;
  return 0LL;
}

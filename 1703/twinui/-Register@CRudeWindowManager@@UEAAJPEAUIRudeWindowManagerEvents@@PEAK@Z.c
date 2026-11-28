/*
 * XREFs of ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x180051420
 * Callers:
 *     ?SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x180047080 (-SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800866C0 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRudeWindowManager::Register(
        EDPNotificationHost *this,
        IEnterpriseIdChangeNotification *listener,
        unsigned int *cookie)
{
  return CGITRegistrationList::Register((CGITRegistrationList *)&this->_rgPublish._celem, listener, cookie);
}

/*
 * XREFs of ?OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z @ 0x18038CD20
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x18038CBFC (-MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnActivationEnd(
        ComponentUIHostedActivationManager *this,
        HRESULT activationResult,
        unsigned __int64 __formal)
{
  LODWORD(this->refCount_.refCount) = activationResult;
  BYTE4(this->_hwnd) = 1;
  ComponentUIHostedActivationManager::MaybeFireAppReady((ComponentUIHostedActivationManager *)((char *)this - 40));
  return 0LL;
}

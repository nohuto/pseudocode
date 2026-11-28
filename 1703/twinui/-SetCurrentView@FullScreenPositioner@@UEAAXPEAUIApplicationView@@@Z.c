/*
 * XREFs of ?SetCurrentView@FullScreenPositioner@@UEAAXPEAUIApplicationView@@@Z @ 0x180425680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullScreenPositioner::SetCurrentView(HotkeyHandler *this, IAppLayoutItem *pAppWindow)
{
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->_spAppViewForeground, pAppWindow);
}

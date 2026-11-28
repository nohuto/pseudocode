/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180192D68
 * Callers:
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1803E2EC8 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1803E66FC (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804075A0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18040B7C0 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804117F0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1804F26D4 (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float flStartDelay)
{
  unsigned int cRepeats; // eax
  float flDuration; // xmm1_4
  GMA_ACTION ma; // [rsp+20h] [rbp-48h] BYREF

  DirectUI::SimpleTimer::Stop(this);
  ma.cbSize = 40;
  memset_0(&ma.flDelay, 0, 0x24uLL);
  cRepeats = this->_cRepeats;
  flDuration = this->_flDuration;
  ma.dwPause = -1;
  ma.cRepeat = cRepeats;
  ma.pfnProc = DirectUI::SimpleTimer::s_ActionCallback;
  ma.flDelay = flStartDelay;
  ma.flDuration = 0.0;
  ma.flPeriod = flDuration;
  ma.pvData = this;
  this->_hAction = (HACTION__ *)CreateAction(&ma);
}

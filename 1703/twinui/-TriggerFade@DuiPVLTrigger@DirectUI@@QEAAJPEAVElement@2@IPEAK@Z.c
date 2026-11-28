/*
 * XREFs of ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1803E2334
 * Callers:
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x1803E2D1C (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x1803E6604 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x1804EFB20 (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F181C (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1804F2BDC (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x1801A531C (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

HRESULT __fastcall DirectUI::DuiPVLTrigger::TriggerFade(
        DirectUI::DuiPVLTrigger *this,
        DirectUI::Element *peToFade,
        unsigned int uiState,
        unsigned int *pdwCookie)
{
  HRESULT result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return this->m_pde->TriggerFade(this->m_pde, peToFade, uiState, pdwCookie);
  return result;
}

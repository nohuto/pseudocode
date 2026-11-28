/*
 * XREFs of ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802E53A4
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802E5450 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802E60F8 (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 */

HRESULT __fastcall CLockScreenApplicationFlyout::_InitializeSelectionAppList(
        CLockScreenApplicationFlyout *this,
        CSimpleAppList *peAppList,
        DirectUI::Element *peAppListEmptyDesc)
{
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x28D7u, this->_szFlyoutTitle, 260) - 1) <= 0x103 )
    return CSimpleAppList::InitializeElement(
             peAppList,
             this->_lsac,
             peAppListEmptyDesc,
             (SIMPLE_APPLIST_FLAGS)this->_fShowClearSelection);
  else
    return -2147024774;
}

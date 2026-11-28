/*
 * XREFs of ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1802E40C0
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@WDA@EAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1801319E0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@WDA@EAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802E429C (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802E57F8 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x1804CC420 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManager::ShowSelectionFlyout(
        CLockScreenApplicationManager *this,
        HWND__ *hwndOwner,
        tagRECT *rcLocation,
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsac,
        LSAF_SELECTION_TYPE fShowClearSelection,
        const wchar_t *pszCurrentSelectedAppId,
        unsigned int uiOrder,
        LSAM_DOCK_LOCATION dock)
{
  int v12; // ebx
  wchar_t *v13; // rdi
  unsigned int v14; // ebp
  char RegisteredTypesForApp; // r15
  int v16; // eax
  HRESULT v17; // eax
  int v19; // [rsp+50h] [rbp-38h] BYREF
  wchar_t *pszSelectedItem; // [rsp+58h] [rbp-30h] BYREF
  LOCK_SCREEN_APPLICATION_CAPABILITIES v21; // [rsp+A8h] [rbp+20h] BYREF

  v21 = lsac;
  v19 = 1;
  v12 = CLockScreenApplicationFlyout::_s_ShowFlyout(
          hwndOwner,
          (const LSAF_FLYOUT_TYPE *)&v19,
          rcLocation,
          &dock,
          &v21,
          0LL,
          fShowClearSelection != LSAFST_NONE,
          &fShowClearSelection,
          &pszSelectedItem);
  if ( v12 >= 0 )
  {
    v13 = pszSelectedItem;
    if ( fShowClearSelection == LSAFST_DISMISSED || (unsigned int)(fShowClearSelection - 2) > 1 )
    {
      v12 = -2147023673;
      goto LABEL_20;
    }
    v14 = uiOrder;
    if ( pszSelectedItem )
    {
      if ( pszCurrentSelectedAppId && CompareStringOrdinal(pszSelectedItem, -1, pszCurrentSelectedAppId, -1, 1) == 2 )
        goto LABEL_20;
    }
    else
    {
      if ( !pszCurrentSelectedAppId )
        goto LABEL_20;
      v12 = ((__int64 (__fastcall *)(CLockScreenApplicationManager *, _QWORD, _QWORD))this->SetRegisteredApp)(
              this,
              (unsigned int)lsac,
              0LL);
    }
    if ( v12 < 0 || !v13 )
      goto LABEL_20;
    RegisteredTypesForApp = GetRegisteredTypesForApp(v13);
    v16 = this->SetRegisteredApp(this, lsac, 0LL, v13, v14, 0);
    v12 = v16;
    if ( v16 >= 0 && (lsac == LSAC_TILE || lsac == LSAC_ALARM) && (RegisteredTypesForApp & 2) == 0 )
    {
      v17 = this->SetRegisteredApp(this, LSAC_BADGE, 0LL, v13, -1u, 0);
LABEL_18:
      v12 = v17;
      goto LABEL_20;
    }
    if ( v16 == -2147023552 )
    {
      v17 = CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
              this,
              hwndOwner,
              rcLocation,
              &dock,
              v13,
              lsac,
              v14);
      goto LABEL_18;
    }
LABEL_20:
    CoTaskMemFree(v13);
  }
  return (unsigned int)v12;
}

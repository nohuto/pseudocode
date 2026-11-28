/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180363660
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004B4B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18004B8E4 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x180363818 (-_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA-AUtagRECT@@AEBU2@W4Placement@Popups@UI.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x180363908 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::ShowFlyout(__int64 a1, __int128 *a2, unsigned int a3)
{
  PVOID v5; // rcx
  __int128 v6; // xmm0
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v9[4]; // [rsp+40h] [rbp-38h] BYREF

  v8 = *a2;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  v9[0] = (int)*(float *)&v8;
  v9[1] = (int)*((float *)&v8 + 1);
  v9[2] = (int)(float)(*((float *)&v8 + 2) + *(float *)&v8);
  v9[3] = (int)(float)(*((float *)&v8 + 3) + *((float *)&v8 + 1));
  v6 = *(_OWORD *)CDevicePickerExperienceManager::_CalculatePopupRect(v5, &v8, v9, a3, *(_QWORD *)(a1 + 328));
  *(_BYTE *)(a1 + 320) = 1;
  *(_OWORD *)(a1 + 304) = v6;
  CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)a1);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    CSingleViewShellExperience::Show(
      a1 + 72,
      (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)1);
  }
  else if ( *(_DWORD *)(a1 + 120) == 2 )
  {
    CSingleViewShellExperience::Uncloak((HSTRING *)(a1 + 72));
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  return 0LL;
}

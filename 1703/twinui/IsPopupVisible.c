/*
 * XREFs of IsPopupVisible @ 0x1803DF86C
 * Callers:
 *     ?GetVisualState@CSettingsFlowController@@UEAAJKPEAW4SETTINGS_FLOW_VISUAL_STATE@@@Z @ 0x1803DF7B0 (-GetVisualState@CSettingsFlowController@@UEAAJKPEAW4SETTINGS_FLOW_VISUAL_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPopupVisible(IPopupBase *pPopup, int *pfVisible)
{
  HRESULT Window; // ebx
  int v5; // eax
  unsigned int dwCloaked; // [rsp+30h] [rbp+8h] BYREF
  HWND__ *hwnd; // [rsp+38h] [rbp+10h] BYREF

  *pfVisible = 0;
  if ( !pPopup )
    return 2147942487LL;
  Window = IUnknown_GetWindow(pPopup, &hwnd);
  if ( Window >= 0 )
  {
    v5 = IsWindowVisible(hwnd);
    if ( !v5 )
    {
LABEL_7:
      *pfVisible = v5;
      return (unsigned int)Window;
    }
    dwCloaked = 0;
    Window = DwmGetWindowAttribute(hwnd, 0xEu, &dwCloaked, 4u);
    if ( Window >= 0 )
    {
      v5 = dwCloaked == 0;
      goto LABEL_7;
    }
  }
  return (unsigned int)Window;
}

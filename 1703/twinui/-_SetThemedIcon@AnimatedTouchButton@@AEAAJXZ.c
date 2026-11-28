/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18040AA64
 * Callers:
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18040A910 (-OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804F38A0 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     LoadIconWithScaleDown @ 0x18018C5CC (LoadIconWithScaleDown.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1804A97D8 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z @ 0x1804C4498 (-DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z @ 0x1804C44E8 (-DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_CalculateLuminosity@@YANK@Z @ 0x1804D2518 (-_CalculateLuminosity@@YANK@Z.c)
 */

__int64 __fastcall AnimatedTouchButton::_SetThemedIcon(AnimatedTouchButton *this)
{
  bool v2; // bl
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  unsigned int ARGBColorFromValue; // eax
  double v6; // xmm6_8
  double v7; // xmm0_8
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rdi
  unsigned int LocalWidth; // r14d
  unsigned int LocalHeight; // eax
  unsigned int tileDarkIconId; // ecx
  int v14; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v16; // rbx
  tagHIGHCONTRASTW hc; // [rsp+30h] [rbp-20h] BYREF
  CValuePtr spIcon; // [rsp+78h] [rbp+28h] BYREF
  HICON__ *hIcon; // [rsp+80h] [rbp+30h] BYREF

  hc.cbSize = 16;
  *(_QWORD *)&hc.dwFlags = 0LL;
  HIDWORD(hc.lpszDefaultScheme) = 0;
  v2 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &hc, 0) && (hc.dwFlags & 1) != 0 )
  {
    Value = DirectUI::Element::GetValue(this, DirectUI::Element::BackgroundProp, 2, 0LL);
    spIcon._pv = 0LL;
    v4 = Value;
    CValuePtr::Release(&spIcon);
    spIcon._pv = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x29u);
    v6 = _CalculateLuminosity(ARGBColorFromValue);
    v7 = _CalculateLuminosity(0xFFFFFFFF);
    v2 = (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5;
    CValuePtr::Release(&spIcon);
  }
  v8 = StrToID(L"eIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = Descendent;
  if ( Descendent )
  {
    LocalWidth = DUI_GetLocalWidth(Descendent);
    LocalHeight = DUI_GetLocalHeight(v10);
    if ( v2 )
      tileDarkIconId = this->_tileDarkIconId;
    else
      tileDarkIconId = this->_tileIconId;
    v14 = LoadIconWithScaleDown(
            (HINSTANCE__ *)&CLSID_OpenControlPanel,
            (const wchar_t *)(unsigned __int16)tileDarkIconId,
            LocalWidth,
            LocalHeight,
            &hIcon);
    if ( v14 >= 0 )
    {
      Graphic = DirectUI::Value::CreateGraphic(hIcon, 0, 0, 0);
      spIcon._pv = 0LL;
      v16 = Graphic;
      CValuePtr::Release(&spIcon);
      spIcon._pv = v16;
      if ( v16 )
      {
        v14 = DirectUI::Element::SetValue(v10, DirectUI::Element::ContentProp, 1, v16);
      }
      else
      {
        v14 = -2147024882;
        DestroyIcon(hIcon);
      }
      CValuePtr::Release(&spIcon);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v14;
}

/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1804F3C70
 * Callers:
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1804F3B10 (-OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1805BB940 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     LoadIconWithScaleDown @ 0x180279148 (LoadIconWithScaleDown.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180574AE0 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z @ 0x18058EB38 (-DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z @ 0x18058EB90 (-DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_CalculateLuminosity@@YANK@Z @ 0x18059C9E8 (-_CalculateLuminosity@@YANK@Z.c)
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
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v10; // rdi
  int LocalWidth; // r14d
  int LocalHeight; // eax
  int v13; // ecx
  HRESULT v14; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v16; // rbx
  int pvParam; // [rsp+30h] [rbp-20h] BYREF
  int v19; // [rsp+34h] [rbp-1Ch]
  __int64 v20; // [rsp+38h] [rbp-18h]
  DirectUI::Value *v21; // [rsp+78h] [rbp+28h] BYREF
  HICON hIcon; // [rsp+80h] [rbp+30h] BYREF

  v19 = 0;
  pvParam = 16;
  v2 = 0;
  v20 = 0LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (v19 & 1) != 0 )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v21 = 0LL;
    v4 = Value;
    CValuePtr::Release(&v21);
    v21 = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x29u);
    v6 = _CalculateLuminosity(ARGBColorFromValue);
    v7 = _CalculateLuminosity(0xFFFFFFFF);
    v2 = (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5;
    CValuePtr::Release(&v21);
  }
  v8 = StrToID(L"eIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = Descendent;
  if ( Descendent )
  {
    LocalWidth = DUI_GetLocalWidth(Descendent);
    LocalHeight = DUI_GetLocalHeight(v10);
    if ( v2 )
      v13 = *((_DWORD *)this + 93);
    else
      v13 = *((_DWORD *)this + 92);
    v14 = LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)(unsigned __int16)v13, LocalWidth, LocalHeight, &hIcon);
    if ( v14 >= 0 )
    {
      Graphic = DirectUI::Value::CreateGraphic(hIcon, 0, 0, 0);
      v21 = 0LL;
      v16 = Graphic;
      CValuePtr::Release(&v21);
      v21 = v16;
      if ( v16 )
      {
        v14 = DirectUI::Element::SetValue(v10, DirectUI::Element::ContentProp, 1, v16);
      }
      else
      {
        v14 = -2147024882;
        DestroyIcon(hIcon);
      }
      CValuePtr::Release(&v21);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v14;
}

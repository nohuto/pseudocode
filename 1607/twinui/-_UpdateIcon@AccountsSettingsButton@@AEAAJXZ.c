/*
 * XREFs of ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1804CC8F4
 * Callers:
 *     ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1804CC2C0 (-OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1804CC7B4 (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180574AE0 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?_CalculateLuminosity@@YANK@Z @ 0x18059C9E8 (-_CalculateLuminosity@@YANK@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_UpdateIcon(AccountsSettingsButton *this)
{
  unsigned int v1; // esi
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  unsigned int ARGBColorFromValue; // ecx
  double v6; // xmm6_8
  double v7; // xmm0_8
  struct DirectUI::Value **v8; // rbx
  struct DirectUI::Value *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *v13; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 116) )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v13 = 0LL;
    v4 = Value;
    CValuePtr::Release(&v13);
    v13 = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x153u);
    v6 = _CalculateLuminosity(ARGBColorFromValue);
    v7 = _CalculateLuminosity(0xFFFFFFFF);
    v8 = (struct DirectUI::Value **)((char *)this + 456);
    if ( (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) >= 4.5 )
      v8 = (struct DirectUI::Value **)((char *)this + 448);
    v9 = *v8;
    v10 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    v1 = DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, v9);
    CValuePtr::Release(&v13);
  }
  return v1;
}

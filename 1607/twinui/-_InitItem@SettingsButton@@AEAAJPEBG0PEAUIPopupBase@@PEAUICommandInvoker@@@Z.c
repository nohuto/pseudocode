/*
 * XREFs of ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1804C8C7C
 * Callers:
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1804C8924 (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1804C87F0 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1805747E0 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

int __fastcall SettingsButton::_InitItem(
        SettingsButton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPopupBase *a4,
        struct ICommandInvoker *a5)
{
  int result; // eax

  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 45, (__int64)a4);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)this + 46, (volatile signed __int32 *)a5);
  result = DUI_SetDescendentElementText(this, L"eSettingsButtonText", a2, 0LL);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetAccName(this, a2);
    if ( result >= 0 )
    {
      if ( a3 )
        return DirectUI::Element::SetID(this, a3);
    }
  }
  return result;
}

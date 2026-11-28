/*
 * XREFs of ?CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1805B69A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1804C8924 (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 */

__int64 __fastcall CActionWidget::CreateElement(
        CActionWidget *this,
        struct IPopupBase *a2,
        HWND a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::Element *v5; // [rsp+20h] [rbp-28h]
  unsigned int *v6; // [rsp+28h] [rbp-20h]

  return SettingsButton::Create(
           *((const unsigned __int16 **)this + 1),
           *((const unsigned __int16 **)this + 4),
           a2,
           *((struct ICommandInvoker **)this + 7),
           v5,
           v6,
           a4);
}

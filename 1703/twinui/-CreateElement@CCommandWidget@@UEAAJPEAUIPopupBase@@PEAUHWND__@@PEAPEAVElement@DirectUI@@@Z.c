/*
 * XREFs of ?CreateElement@CCommandWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803EB900
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803E4F0C (-Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CCommandWidget::CreateElement(
        CCommandWidget *this,
        IPopupBase *pOwner,
        HWND__ *__formal,
        DirectUI::Element **ppeWidget)
{
  DirectUI::Element *v5; // [rsp+20h] [rbp-28h]
  unsigned int *v6; // [rsp+28h] [rbp-20h]

  return AccountsCommandsLink::Create(
           this->_spszCommand._pszStringData,
           this->_spszAccId._pszStringData,
           pOwner,
           this->_spfAction.ptr_,
           v5,
           v6,
           ppeWidget);
}

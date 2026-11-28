/*
 * XREFs of ?Invoke@CSystemToastPrompt@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x18033AD60
 * Callers:
 *     <none>
 * Callees:
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x18033B934 (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::Invoke(
        CSystemToastPrompt *this,
        Windows::UI::Notifications::IToastNotification *__formal,
        IInspectable *a3)
{
  HIDWORD(this->_shForegroundWindowInit._obj) = 0;
  LODWORD(this->_shInvokeEvent._obj) = 0;
  SetForegroundWindow(*(HWND *)&this->_hrForegroundWindowInit);
  CSystemToastPrompt::_RevokeToastFromGitWithLock((CSystemToastPrompt *)((char *)this - 8));
  SetEvent(*(HANDLE *)&this->gap20);
  return 0LL;
}

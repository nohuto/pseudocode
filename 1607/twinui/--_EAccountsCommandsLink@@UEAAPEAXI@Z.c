/*
 * XREFs of ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x1804CCA80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1804C8C44 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

AccountsCommandsLink *__fastcall AccountsCommandsLink::`vector deleting destructor'(
        AccountsCommandsLink *this,
        char a2)
{
  ICommandInvoker *v4; // rcx

  v4 = (ICommandInvoker *)*((_QWORD *)this + 46);
  if ( v4 )
  {
    *((_QWORD *)this + 46) = 0LL;
    ICommandInvoker::Release(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

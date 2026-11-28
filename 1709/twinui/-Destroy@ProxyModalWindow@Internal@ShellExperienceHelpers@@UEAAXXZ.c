/*
 * XREFs of ?Destroy@ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAXXZ @ 0x1802D75E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::Destroy(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this)
{
  const char *v1; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !PostMessageW(*(HWND *)&this[-1].m_WM_TRANSFER_FOREGROUND, HIDWORD(this->marshaller_.ptr_), 0LL, 0LL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x70u,
      "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
      v1);
}

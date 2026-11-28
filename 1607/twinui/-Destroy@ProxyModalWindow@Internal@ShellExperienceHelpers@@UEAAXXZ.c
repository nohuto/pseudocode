/*
 * XREFs of ?Destroy@ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAXXZ @ 0x18040F590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::Destroy(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !PostMessageW(*((HWND *)this - 1), *((_DWORD *)this + 15), 0LL, 0LL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
      v1);
}

/*
 * XREFs of ?_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ @ 0x180435730
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180435110 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CManageLibraryDialog::_InitializeKeyboardHook(CManageLibraryDialog *this)
{
  DWORD CurrentThreadId; // eax

  if ( !*((_QWORD *)this + 88) )
  {
    TlsSetValue(g_tlsManageLibraryDialog, this);
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)this + 88) = SetWindowsHookExW(3, CManageLibraryDialog::s_MessageHookProc, 0LL, CurrentThreadId);
  }
}

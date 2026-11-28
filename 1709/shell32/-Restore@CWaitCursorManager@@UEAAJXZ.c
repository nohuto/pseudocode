/*
 * XREFs of ?Restore@CWaitCursorManager@@UEAAJXZ @ 0x180050D90
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitCursorManager::Restore(CWaitCursorManager *this)
{
  unsigned int v1; // eax

  v1 = 0;
  if ( !*((_QWORD *)this + 2) || !*((_DWORD *)this + 7) && !*((_DWORD *)this + 6) )
    return 1LL;
  LOBYTE(v1) = *((_DWORD *)this + 6) == 0;
  return CWaitTask::SetCursor(*((_QWORD *)this + 2), v1);
}

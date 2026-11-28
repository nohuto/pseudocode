/*
 * XREFs of ?_OnDialogDestroyed@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180438144
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1804383A0 (-s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x18026AC28 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x180438590 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

void __fastcall CInsertDiscDialog::_OnDialogDestroyed(CInsertDiscDialog *this, HWND a2)
{
  CSuppressAutoplay *v3; // rcx
  ULONG v4; // ecx
  HWND v5; // rcx

  v3 = (CSuppressAutoplay *)*((_QWORD *)this + 8);
  if ( v3 )
    CSuppressAutoplay::_UnregisterAutoplayCanceller(v3);
  SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)this + 8);
  v4 = *((_DWORD *)this + 18);
  if ( v4 )
  {
    SHChangeNotifyDeregister(v4);
    *((_DWORD *)this + 18) = 0;
  }
  v5 = (HWND)*((_QWORD *)this + 10);
  if ( v5 )
  {
    DestroyWindow(v5);
    *((_QWORD *)this + 10) = 0LL;
  }
}

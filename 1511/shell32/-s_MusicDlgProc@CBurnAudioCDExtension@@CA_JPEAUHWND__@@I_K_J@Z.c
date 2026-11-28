/*
 * XREFs of ?s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180239A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802357B0 (-_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::s_MusicDlgProc(HWND hWnd, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r9
  CBurnAudioCDExtension *WindowLongPtrW; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hWnd, -21, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(CBurnAudioCDExtension **)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = (CBurnAudioCDExtension *)GetWindowLongPtrW(hWnd, -21);
  }
  return CBurnAudioCDExtension::_MusicDlgProc(WindowLongPtrW, hWnd, a2, v7, a4);
}

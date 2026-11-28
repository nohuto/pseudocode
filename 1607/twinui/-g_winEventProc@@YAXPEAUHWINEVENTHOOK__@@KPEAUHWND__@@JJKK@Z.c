/*
 * XREFs of ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180352B20
 * Callers:
 *     <none>
 * Callees:
 *     ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180352890 (-WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 */

void __fastcall g_winEventProc(EnterpriseChromeManager *a1, __int64 a2, HWND a3, int a4)
{
  if ( g_enterpriseChromeManager )
    EnterpriseChromeManager::WinEventProc(a1, a2, a2, a3, a4);
}

/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1800C1404
 * Callers:
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x1800C1370 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800C13C8 (-UnInitializeDirectUI@@YAXXZ.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x1800FC40C (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIInitialized && !g_cDirectUIDeferred )
    DUI_ShellStyleSheet_UninitProcess();
}

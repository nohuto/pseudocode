/*
 * XREFs of ?ThunkStrToAnsi@@YAPEADPEBGPEADI@Z @ 0x18009126C
 * Callers:
 *     ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1800CEF74 (-_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 *     ?_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x180383BA4 (-_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 *     ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1805531E0 (-_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall ThunkStrToAnsi(const unsigned __int16 *a1, char *a2, int a3)
{
  if ( !a1 )
    return 0LL;
  SHUnicodeToAnsi(a1, a2, a3);
  return a2;
}

/*
 * XREFs of ?GetAppID@CCacheShortcut@@QEBAPEBGPEBX@Z @ 0x1801A2E7C
 * Callers:
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F0714 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall CCacheShortcut::GetAppID(CCacheShortcut *this, char *a2)
{
  if ( *((_DWORD *)this + 11) == -1 )
    return 0LL;
  else
    return &a2[*((unsigned int *)this + 11)];
}

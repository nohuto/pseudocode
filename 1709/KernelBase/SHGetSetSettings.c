/*
 * XREFs of SHGetSetSettings @ 0x1800EC330
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  if ( lpss )
  {
    if ( bSet )
      memset_0(lpss, 0, sizeof(struct $D321FDA48A4D82B6F6ABB6499405B63E));
  }
}

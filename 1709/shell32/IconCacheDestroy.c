/*
 * XREFs of IconCacheDestroy @ 0x1800917D4
 * Callers:
 *     SHELL32_IconCacheDestroy @ 0x180091230 (SHELL32_IconCacheDestroy.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x180091788 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180099AF0 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x18022FB1C (-Detach@CIconCache@@QEAAXXZ.c)
 */

unsigned int IconCacheDestroy()
{
  unsigned int result; // eax

  if ( g_pIconCache )
  {
    CIconCache::Detach(g_pIconCache);
    result = CIconCache::Release(g_pIconCache);
    g_pIconCache = 0LL;
  }
  return result;
}

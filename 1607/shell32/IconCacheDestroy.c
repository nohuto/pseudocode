/*
 * XREFs of IconCacheDestroy @ 0x18002B0AC
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheDestroy @ 0x18002B050 (SHELL32_IconCacheDestroy.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x18002B05C (-_ShellImageListTerm@@YAX_N@Z.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18025B4F0 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x1802DC07C (-Detach@CIconCache@@QEAAXXZ.c)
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

/*
 * XREFs of IconCacheDestroy @ 0x1800BAF20
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x1800BAED0 (-_ShellImageListTerm@@YAX_N@Z.c)
 *     SHELL32_IconCacheDestroy @ 0x1800BCAE0 (SHELL32_IconCacheDestroy.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18021EE20 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x18027C8D4 (-Detach@CIconCache@@QEAAXXZ.c)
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

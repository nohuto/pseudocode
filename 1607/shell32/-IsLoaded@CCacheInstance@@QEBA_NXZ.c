/*
 * XREFs of ?IsLoaded@CCacheInstance@@QEBA_NXZ @ 0x1800FA0C4
 * Callers:
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F1E80 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCacheInstance::IsLoaded(CCacheInstance *this)
{
  return *((_QWORD *)this + 1) != 0LL;
}

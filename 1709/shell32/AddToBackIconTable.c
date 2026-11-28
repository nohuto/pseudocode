/*
 * XREFs of AddToBackIconTable @ 0x1800962E4
 * Callers:
 *     SHAddIconsToCache @ 0x1800910E0 (SHAddIconsToCache.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180092DD8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHELL32_AddToBackIconTable @ 0x180093B50 (SHELL32_AddToBackIconTable.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x1800965C8 (-IconCacheReady@@YAHXZ.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180098F70 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 */

__int64 __fastcall AddToBackIconTable(struct ADDICONSINFO *a1, int *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  unsigned int v5; // ebx
  CIconCache *v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v4);
  v5 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v5 = CIconCache::AddToBackIconTable(v6, a1, a2);
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  LeaveCriticalSection(v7);
  return v5;
}

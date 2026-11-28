/*
 * XREFs of AddToFrontIconTable @ 0x1800D985C
 * Callers:
 *     SHELL32_AddToFrontIconTable @ 0x1800D9850 (SHELL32_AddToFrontIconTable.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x1800B62A4 (-IconCacheReady@@YAHXZ.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800EF564 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 */

__int64 __fastcall AddToFrontIconTable(unsigned __int16 *a1, __int64 a2, unsigned int a3, int a4)
{
  int v6; // ebp
  _RTL_CRITICAL_SECTION *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // rax

  v6 = a2;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2);
  EnterCriticalSection(v8);
  v9 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v9 = CIconCache::AddToIconTable(g_pIconCache, (CIconCache *)((char *)g_pIconCache + 8), a1, v6, a3, a4);
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v10);
  LeaveCriticalSection(v12);
  return v9;
}

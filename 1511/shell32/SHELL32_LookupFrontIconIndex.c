/*
 * XREFs of SHELL32_LookupFrontIconIndex @ 0x1800B6230
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x1800B62A4 (-IconCacheReady@@YAHXZ.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800EFA08 (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 */

__int64 __fastcall SHELL32_LookupFrontIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  CIconCache *v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)IconCacheReady() )
    v7 = CIconCache::LookupFrontIconIndex(v8, a1, a2, a3);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v9);
  return v7;
}

/*
 * XREFs of SHELL32_LookupFrontIconIndex @ 0x1800C3CB0
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C16F8 (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800C3D24 (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall SHELL32_LookupFrontIconIndex(unsigned __int16 *a1, __int64 a2, int a3)
{
  unsigned int v4; // esi
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  CIconCache *v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // rax

  v4 = a2;
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)IconCacheReady() )
    v7 = CIconCache::LookupFrontIconIndex(v9, a1, v4, a3);
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9, v8);
  LeaveCriticalSection(v10);
  return v7;
}

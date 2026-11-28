/*
 * XREFs of SHAddSparseIcon @ 0x18022F048
 * Callers:
 *     ?_ShellImageListPreload@@YAHXZ @ 0x180228B54 (-_ShellImageListPreload@@YAHXZ.c)
 *     SHELL32_SHAddSparseIcon @ 0x180260AF0 (SHELL32_SHAddSparseIcon.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x180034308 (-IconCacheReady@@YAHXZ.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180035F74 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x180037394 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 */

__int64 __fastcall SHAddSparseIcon(unsigned __int16 *a1, int a2, __int16 a3)
{
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  __int16 v9; // ax
  _RTL_CRITICAL_SECTION *v10; // rax

  v6 = -1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  if ( (unsigned int)IconCacheReady() )
  {
    v9 = CRecoveryTable::ConvertGILtoRE(a3);
    v6 = CIconCache::AddSparseIcon(g_pIconCache, 0LL, 0, a1, a2, v9 | 1u);
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v10);
  return v6;
}

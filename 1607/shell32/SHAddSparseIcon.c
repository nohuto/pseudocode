/*
 * XREFs of SHAddSparseIcon @ 0x1802DD4D0
 * Callers:
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1802D8518 (-_ShellImageListPreload@@YAHXZ.c)
 *     SHELL32_SHAddSparseIcon @ 0x18030CA00 (SHELL32_SHAddSparseIcon.c)
 * Callees:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800C0E58 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800C2154 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800C3D24 (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall SHAddSparseIcon(unsigned __int16 *a1, __int64 a2, __int16 a3)
{
  int v4; // esi
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int16 v10; // ax
  _RTL_CRITICAL_SECTION *v11; // rax

  v4 = a2;
  v6 = -1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2);
  EnterCriticalSection(v7);
  if ( (unsigned int)IconCacheReady() )
  {
    v10 = CRecoveryTable::ConvertGILtoRE(a3);
    v6 = CIconCache::AddSparseIcon(g_pIconCache, 0LL, 0, a1, v4, v10 | 1u);
  }
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9, v8);
  LeaveCriticalSection(v11);
  return v6;
}

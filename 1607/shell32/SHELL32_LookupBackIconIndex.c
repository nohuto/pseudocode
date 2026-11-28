/*
 * XREFs of SHELL32_LookupBackIconIndex @ 0x1800C02A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C1460 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 */

__int64 __fastcall SHELL32_LookupBackIconIndex(unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  int v4; // ebp
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rdx
  CIconCache *v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // rax
  _DWORD *v12; // rbx

  v4 = a2;
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v12 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v12 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      v7 = CIconCache::LookupBackIconIndex(v9, a1, v4, a3);
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9, v8);
  LeaveCriticalSection(v10);
  return v7;
}

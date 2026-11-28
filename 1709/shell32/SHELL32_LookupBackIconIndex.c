/*
 * XREFs of SHELL32_LookupBackIconIndex @ 0x180098280
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180099090 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 */

__int64 __fastcall SHELL32_LookupBackIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  CIconCache *v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  _DWORD *v11; // rbx

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v11 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v11 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      v7 = CIconCache::LookupBackIconIndex(v8, a1, a2, a3);
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v9);
  return v7;
}

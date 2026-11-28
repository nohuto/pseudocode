/*
 * XREFs of AtlThunk_FreeData @ 0x1805030F4
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804BD984 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64)_ @ 0x180502D28 (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64)_.c)
 */

void __stdcall AtlThunk_FreeData(AtlThunkData_t *Thunk)
{
  _SLIST_ENTRY *v1; // rdx
  void (__fastcall *ProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64)(_QWORD); // rax
  HANDLE ProcessHeap; // rax

  if ( Thunk )
  {
    v1 = (_SLIST_ENTRY *)*((_QWORD *)Thunk + 1);
    if ( v1 )
    {
      if ( *(_DWORD *)Thunk )
      {
        InterlockedPushEntrySList(__AtlThunkPool, v1);
      }
      else
      {
        ProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64 = (void (__fastcall *)(_QWORD))GetProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64__();
        if ( ProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64 )
          ProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64(*((_QWORD *)Thunk + 1));
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Thunk);
  }
}

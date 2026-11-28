/*
 * XREFs of AtlThunk_FreeData @ 0x180531DE0
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804B9C58 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_180531A00 @ 0x180531A00 (sub_180531A00.c)
 */

void __stdcall AtlThunk_FreeData(AtlThunkData_t *Thunk)
{
  _SLIST_ENTRY *v1; // rdx
  void (__fastcall *v3)(_QWORD); // rax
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
        v3 = (void (__fastcall *)(_QWORD))sub_180531A00();
        if ( v3 )
          v3(*((_QWORD *)Thunk + 1));
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Thunk);
  }
}

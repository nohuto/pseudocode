/*
 * XREFs of ?Execute@CScfFileExecute@@UEAAJXZ @ 0x180334660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180227A7C (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x180334A64 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ShellExecCommandFile @ 0x180334C64 (ShellExecCommandFile.c)
 */

__int64 __fastcall CScfFileExecute::Execute(CScfFileExecute *this)
{
  CExecuteCommandBase *v1; // r15
  HRESULT SelectedItem; // esi
  unsigned int v3; // ebp
  const struct _GUID *v4; // r8
  unsigned int v5; // r14d
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF

  v1 = (CScfFileExecute *)((char *)this - 16);
  SelectedItem = -2147418113;
  v3 = 0;
  v5 = CExecuteCommandBase::_SelectionCount((CScfFileExecute *)((char *)this - 16));
  if ( v5 )
  {
    do
    {
      SelectedItem = CExecuteCommandBase::_GetSelectedItem(v1, v3, v4, (void **)&punk);
      if ( SelectedItem >= 0 )
      {
        SelectedItem = SHGetIDListFromObject(punk, &ppidl);
        if ( SelectedItem >= 0 )
        {
          ShellExecCommandFile(ppidl);
          CoTaskMemFree(ppidl);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ++v3;
    }
    while ( v3 < v5 );
  }
  return (unsigned int)SelectedItem;
}

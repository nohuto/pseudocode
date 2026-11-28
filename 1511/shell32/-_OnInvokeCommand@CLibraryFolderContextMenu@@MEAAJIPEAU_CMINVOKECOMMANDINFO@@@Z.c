/*
 * XREFs of ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D7070
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x180153724 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x18041A208 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnInvokeCommand(
        CLibraryFolderContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  HRESULT Error; // ebx
  LPVOID v5; // rax
  void *v6; // rdi
  IUnknown *v7; // rcx
  HWND phwnd; // [rsp+58h] [rbp+20h] BYREF

  Error = -2147467259;
  if ( a2 <= 1 )
  {
    Error = -2147024882;
    v5 = DirectUI::HAllocAndZero((DirectUI *)0x10);
    v6 = v5;
    if ( v5 )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 9);
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 14);
      Error = SHGetIDListFromObject(v7, (LPITEMIDLIST *)v5);
      if ( Error >= 0 )
      {
        if ( SHCreateThread(CPinUnpinTask::s_SetPinUnpin, v6, 8u, 0LL) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
      CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v6);
    }
  }
  else if ( a2 == 2 )
  {
    GetWindowFromSite(*((IUnknown **)this + 3), &phwnd);
    return (unsigned int)CManageLibraryDialog::ShowDialog(
                           *((struct IShellItem **)this + 9),
                           phwnd,
                           0LL,
                           0LL,
                           LMD_DEFAULT);
  }
  return (unsigned int)Error;
}

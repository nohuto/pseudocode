/*
 * XREFs of ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802C6660
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x1800C4D50 (CDefFolderMenu_MergeMenu.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x1802C81C4 (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 *     HandleStandardDFM @ 0x1804F6C40 (HandleStandardDFM.c)
 */

__int64 __fastcall CDrivesBackgroundMenuCB::CallBack(
        CDrivesBackgroundMenuCB *this,
        struct IShellFolder *a2,
        struct IUnknown *a3,
        struct IDataObject *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  const ITEMIDLIST *v8; // rdx
  int v9; // edx
  unsigned int v11[4]; // [rsp+30h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-88h] BYREF

  v7 = 0;
  if ( (_DWORD)a5 != 1 )
  {
    if ( (_DWORD)a5 == 2 )
    {
      if ( a6 )
      {
        if ( a6 == 1 )
        {
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = L"rundll32.exe";
          pExecInfo.nShow = 1;
          pExecInfo.lpParameters = L"shwebsvc.dll,AddNetPlaceRunDll";
          return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        SHOpenControlPanel((const unsigned __int16 *)this, (const unsigned __int16 *)(unsigned int)a5, a3);
      }
      return v7;
    }
    if ( (_DWORD)a5 != 5 && (_DWORD)a5 != 9 && (_DWORD)a5 != 11 && (_DWORD)a5 != 13 )
    {
      if ( (unsigned int)a5 <= 0xE )
        return (unsigned int)-2147467263;
      if ( (unsigned int)a5 > 0x10 )
      {
        if ( (_DWORD)a5 == 17 )
        {
          if ( (a6 & 0x10002) == 0 )
          {
            v8 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
            v11[0] = 0;
            _GetAttributesFromFolderAndIDList(0LL, v8, (struct IBindCtx *)a3, 64, v11);
            if ( v11[0] )
            {
              v9 = 220;
LABEL_22:
              CDefFolderMenu_MergeMenu(g_hinst, v9, 0, a7);
              return v7;
            }
          }
          return v7;
        }
        return (unsigned int)-2147467263;
      }
    }
    return (unsigned int)HandleStandardDFM(this, (unsigned int)a5, a6, a7, &off_1806840F0);
  }
  if ( (a6 & 2) == 0 )
  {
    v9 = 228;
    goto LABEL_22;
  }
  return v7;
}

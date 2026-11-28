/*
 * XREFs of ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180371500
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803717FC (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     GetShellFolderType @ 0x18012BBAC (GetShellFolderType.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18013C3C4 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180371C04 (-_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCommandFolder::_AppendFolderTypeCommands(
        CCommandFolder *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  int View; // esi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-40h] BYREF
  void *v8; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  struct IEnumExplorerCommand *v11; // [rsp+40h] [rbp-20h] BYREF
  GUID v12; // [rsp+48h] [rbp-18h] BYREF

  punk = 0LL;
  View = CCommandFolder::_GetView(this, a2, a3, (void **)&punk);
  if ( View >= 0 )
  {
    View = SHGetIDListFromObject(punk, &ppidl);
    if ( View >= 0 )
    {
      View = GetShellFolderType(ppidl, &v12);
      if ( View >= 0 )
      {
        v8 = 0LL;
        View = SHGetFolderTypeDescription(&v12, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v8);
        if ( View >= 0 )
        {
          v10 = 0LL;
          View = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &v10);
          if ( View >= 0 )
          {
            v11 = 0LL;
            View = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, GUID *, struct IEnumExplorerCommand **))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     a2,
                     &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     &v11);
            if ( View >= 0 )
              View = CCommandFolder::_AppendCommands(this, v11);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
        }
        if ( v8 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      CoTaskMemFree(ppidl);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  return (unsigned int)View;
}

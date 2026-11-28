/*
 * XREFs of ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18001D6A4
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18001D7DC (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001D5E4 (-_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18002D574 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18010B148 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_AppendFolderTypeCommands(
        CCommandFolder *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  int View; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  struct IEnumExplorerCommand *v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v12; // [rsp+58h] [rbp-18h] BYREF

  punk = 0LL;
  View = CCommandFolder::_GetView(this, a2, a3, (void **)&punk);
  if ( View >= 0 )
  {
    View = SHGetIDListFromObject(punk, &ppidl);
    if ( View >= 0 )
    {
      View = GetShellFolderType((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, &v12);
      if ( View >= 0 )
      {
        v10 = 0LL;
        View = SHGetFolderTypeDescription(&v12, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v10);
        if ( View >= 0 )
        {
          v9 = 0LL;
          View = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, &v9);
          if ( View >= 0 )
          {
            v8 = 0LL;
            View = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, GUID *, struct IEnumExplorerCommand **))(*(_QWORD *)v9 + 24LL))(
                     v9,
                     a2,
                     &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     &v8);
            if ( View >= 0 )
              View = CCommandFolder::_AppendCommands(this, v8);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
        }
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      CoTaskMemFree(ppidl);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)View;
}

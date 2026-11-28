/*
 * XREFs of ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803717FC
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x18013BF04 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013BF9C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013C0B8 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18013C3C4 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x180371354 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180371500 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x18037199C (-_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z.c)
 *     ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180371C04 (-_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x180371E54 (-_UnduplicateCommands@CCommandFolder@@AEAAXXZ.c)
 */

__int64 __fastcall CCommandFolder::_EnumFolderCommandsForExplorer(
        CCommandFolder *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  const struct _GUID *v5; // r8
  unsigned int v6; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  struct IEnumExplorerCommand *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v10 = 0LL;
  punk = 0LL;
  if ( CCommandFolder::_GetView(this, a2, a3, (void **)&punk) >= 0 )
  {
    IUnknown_QueryService(punk, &IID_IShellFolderViewCB, &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, &ppvOut);
    v9 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl[1].Release)(
           punk,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v9) >= 0 )
    {
      v11 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 64LL))(
             v9,
             0LL,
             &GUID_64961751_0835_43c0_8ffe_d57686530e64,
             &v11) >= 0 )
        (*(void (__fastcall **)(__int64, struct IUnknown *, GUID *, struct IEnumExplorerCommand **))(*(_QWORD *)v11 + 24LL))(
          v11,
          a2,
          &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
          &v10);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  CCommandFolder::_AppendOrganizeCommand(this, a2);
  if ( ppvOut )
    CCommandFolder::_EnumLegacyCommands(this, (struct IShellFolderViewCB *)ppvOut);
  CCommandFolder::_AppendFolderTypeCommands(this, a2, v5);
  if ( v10 )
    CCommandFolder::_AppendCommands(this, v10);
  CCommandFolder::_UnduplicateCommands(this);
  CCommandFolder::_AdjustPosition(this);
  CCommandFolder::_AppendRightSideCommands(this, a2);
  v6 = *((_DWORD *)this + 20) == 0 ? 0x80004005 : 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return v6;
}

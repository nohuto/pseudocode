/*
 * XREFs of ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D1130
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18006E22C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_1804D2178 @ 0x1804D2178 (sub_1804D2178.c)
 *     CreateLibraryFromLocationAsync @ 0x1804E1BA8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804E1CE8 (LibraryAddLocationWithUI.c)
 */

__int64 __fastcall CIncludeInLibraryCommand::Invoke(
        CIncludeInLibraryCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT LibraryFromLocationAsync; // esi
  __int64 v5; // r8
  IUnknown *v6; // rcx
  IUnknown *v7; // rcx
  IUnknown *v8; // rcx
  int v10; // [rsp+30h] [rbp-40h]
  HWND phwnd; // [rsp+40h] [rbp-30h] BYREF
  BOOL v12[2]; // [rsp+48h] [rbp-28h] BYREF
  void *v13; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)v12 = 0LL;
  LibraryFromLocationAsync = sub_1804D2178(a2, *((_QWORD *)this - 1), 7LL, v12);
  if ( LibraryFromLocationAsync >= 0 )
  {
    v10 = 1;
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v5, 2, *(_QWORD *)v12, *((_QWORD *)this - 1), v10);
    v6 = (IUnknown *)*((_QWORD *)this - 1);
    phwnd = 0LL;
    IUnknown_GetWindow(v6, &phwnd);
    if ( *((_QWORD *)this + 2) )
    {
      WinSqmSetDWORD(0LL, 6578LL, 7LL);
      LibraryFromLocationAsync = LibraryAddLocationWithUI(
                                   phwnd,
                                   *((struct IUnknown **)this - 1),
                                   *((IUnknown **)this + 2),
                                   *(struct IShellItem **)v12,
                                   0LL);
    }
    else
    {
      v7 = (IUnknown *)*((_QWORD *)this - 1);
      ppvOut = 0LL;
      LibraryFromLocationAsync = IUnknown_QueryService(
                                   v7,
                                   &IID_INameSpaceTreeControl,
                                   &GUID_028212a3_b627_47e9_8856_c14265554e4f,
                                   &ppvOut);
      if ( LibraryFromLocationAsync >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 7LL);
        LibraryFromLocationAsync = CreateLibraryFromLocationAsync(
                                     phwnd,
                                     (struct IUnknown *)ppvOut,
                                     *(struct IShellItem **)v12,
                                     0LL);
        if ( LibraryFromLocationAsync >= 0 )
        {
          v8 = (IUnknown *)*((_QWORD *)this - 1);
          v13 = 0LL;
          LibraryFromLocationAsync = IUnknown_QueryService(
                                       v8,
                                       (const GUID *const)&SID_SExplorerRibbon,
                                       &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
                                       &v13);
          if ( LibraryFromLocationAsync >= 0 )
            LibraryFromLocationAsync = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 24LL))(v13, 6LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
        }
      }
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v12);
  return (unsigned int)LibraryFromLocationAsync;
}

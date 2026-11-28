/*
 * XREFs of ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802B855C
 * Callers:
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802B579C (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x180085560 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ @ 0x1802B06A4 (-StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x1802B597C (-_FireFilterInvoked@CDefView@@AEAAXXZ.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1802B8CF4 (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802BB418 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ @ 0x1802BB600 (-_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1802BBCA4 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x18050CD08 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CDefView::_InvokeFilterOperation(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // ebx
  struct FileExplorerTelemetry *v7; // rax
  _WORD *v8; // rax
  int NewCollection; // eax
  _DWORD v11[4]; // [rsp+20h] [rbp-198h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-188h] BYREF

  v6 = -2147467259;
  if ( (*(_DWORD *)(a1 + 800) & 0x20000) == 0 )
  {
    v7 = FileExplorerTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v12,
      *((_QWORD *)v7 + 1),
      (__int64)"DefView_Filter");
    v12[0] = &FileExplorerTelemetry::DefView_Filter::`vftable';
    FileExplorerTelemetry::DefView_Filter::StartActivity((FileExplorerTelemetry::DefView_Filter *)v12);
    if ( IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x40000000 )
    {
      v8 = *(_WORD **)(a1 + 1072);
      if ( v8 )
      {
        if ( *v8 && *(_QWORD *)(a1 + 1104) )
        {
          v6 = CDefView::_SearchOnTextFilter((CDefView *)a1);
          if ( v6 < 0 )
          {
            LocalFree(*(HLOCAL *)(a1 + 1072));
            *(_QWORD *)(a1 + 1072) = 0LL;
            SafeRelease<IShellItemArray>((__int64 *)(a1 + 1104));
          }
          goto LABEL_17;
        }
      }
    }
    if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1)
      && (*(_QWORD *)(a1 + 1104) || *(_DWORD *)(a1 + 1100)) )
    {
      NewCollection = CDefView::_NavigateTextFilter((CDefView *)a1);
    }
    else
    {
      if ( (unsigned int)CDefView::_SearchTargetNavigatesToSearch((CDefView *)a1) )
      {
LABEL_17:
        CDefView::_FireFilterInvoked((CDefView *)a1);
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v12, v6);
        v12[0] = &FileExplorerTelemetry::DefView_Filter::`vftable';
        wil::ActivityBase<1,35184372088832,5>::Destroy(v12);
        wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v12);
        return (unsigned int)v6;
      }
      (*(void (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 960) + 24LL))(
        *(_QWORD *)(a1 + 960),
        2LL,
        v11);
      if ( v11[0] )
        AddAutoNavigatedTravelEntry((IUnknown *)(a1 + 200));
      CDefView::_PersistSingleSelection((CDefView *)a1);
      NewCollection = CDefView::_CreateNewCollection(a1, 0, a2, a3);
    }
    v6 = NewCollection;
    goto LABEL_17;
  }
  return (unsigned int)v6;
}

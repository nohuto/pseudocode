/*
 * XREFs of ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180476F1C
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804711E0 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180475BCC (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18007FC04 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18047539C (-_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804755C4 (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_RequestConflictData@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804767A4 (-_RequestConflictData@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180477068 (-_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804772C4 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 v4; // r14
  int updated; // edi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  v4 = a2;
  Microsoft::WRL::WeakRef::WeakRef(&v7, (__int64 *)(a1 + 24 * (a2 + 22LL)));
  updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 448) + 24LL))(
              *(_QWORD *)(a1 + 448),
              *(_QWORD *)(a1 + 24 * v2 + 536));
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    if ( updated >= 0 )
    {
      *(_DWORD *)(a1 + 392) = *(_DWORD *)(56 * v4 + a1 + 600);
      IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility((IndividualConflictsDialogHWNDElement *)a1);
      v9 = 0;
      v8 = a1;
      DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v9);
      updated = IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(a1, v2);
      if ( updated >= 0 )
      {
        *(_DWORD *)(a1 + 496) = v2;
        *(_BYTE *)(a1 + 500) = 1;
        updated = IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(a1, v2);
        if ( updated >= 0 )
        {
          if ( *(_DWORD *)(a1 + 392) )
          {
            updated = IndividualConflictsDialogHWNDElement::_RequestConflictData(
                        (IndividualConflictsDialogHWNDElement *)a1,
                        *(_DWORD *)(a1 + 404),
                        *(_DWORD *)(a1 + 400));
            if ( updated >= 0 )
              updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
                          (IndividualConflictsDialogHWNDElement *)a1,
                          *(_DWORD *)(a1 + 404));
          }
        }
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)updated;
}

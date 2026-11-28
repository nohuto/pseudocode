/*
 * XREFs of ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1803E7D50
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E3580 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180032E7C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ?SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z @ 0x1803DFD68 (-SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z.c)
 *     ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x1803E0EDC (ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803E4FDC (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 *     ?UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803E5D10 (-UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked(
        IndividualConflictsDialogHWNDElement *this,
        struct CheckboxElement *a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rcx
  BOOL v9; // r14d
  unsigned int v11[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-20h] BYREF
  IndividualConflictsDialogHWNDElement *v14; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-10h] BYREF

  v4 = (a2 != *((struct CheckboxElement **)this + 37)) + 1;
  v5 = 2 - DirectUI::Element::GetSelected(a2);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v4);
  }
  v15 = 0;
  v14 = this;
  DirectUI::Element::StartDefer(this, &v15);
  v6 = CheckboxElement::SetCheckedState(a2, v5);
  if ( v6 < 0 )
    goto LABEL_10;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v12, (__int64 *)this + 3 * *((int *)this + 124) + 66);
  v7 = v12;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v4, v5);
  if ( v6 >= 0 )
  {
    CollectedConflictTelemetry::UpdateCombinedResponse(*((_QWORD *)this + 59), v4, v5);
    v8 = *((_QWORD *)this + 43);
    v11[0] = v4;
    v11[1] = v5;
    ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6_(v8, v11);
    v9 = a2 == *((struct CheckboxElement **)this + 37);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 24LL))(
           v7,
           (unsigned int)(v9 + 1),
           &v13);
    if ( v6 >= 0 )
      v6 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(
             (__int64)this,
             *((_DWORD *)this + 124),
             (unsigned int)(v9 + 1),
             v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  if ( v6 < 0 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
        v6);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v14);
  return (unsigned int)v6;
}

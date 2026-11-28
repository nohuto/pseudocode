/*
 * XREFs of ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1803E5A70
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x1802A5964 (-LaunchConflictDialog@ConflictItemTile@@QEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x1803E1FAC (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z.c)
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1803E5910 (-ShowDialog@IndividualConflictsDialogHWNDElement@@SA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUH.c)
 */

__int64 __fastcall ShowIndividualConflictsDialog(
        HWND a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64 *),
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v7; // edi
  __int64 (__fastcall **v11)(_QWORD, GUID *, __int64 *); // rax
  int v12; // ebx
  unsigned int v13; // esi
  __int64 v14; // rax
  int v15; // eax
  struct IConflictDialogDataResponse *v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19; // [rsp+58h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-18h] BYREF

  v7 = 0;
  *a7 = 0LL;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
  }
  v11 = *a5;
  v20 = 0LL;
  v12 = (*v11)(a5, &GUID_cd904a72_e610_47b1_af43_2e47adb17c70, &v20);
  if ( v12 < 0 )
    goto LABEL_16;
  v18 = 0LL;
  v12 = ConflictDialogData_CreateInstanceOnNewSTAThread(&v18);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v18 + 24LL))(
            v18,
            a5);
    if ( v12 >= 0 )
    {
      v19 = 0LL;
      v12 = (**(__int64 (__fastcall ***)(struct IConflictDialogDataResponse *, GUID *, __int64 *))v18)(
              v18,
              &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
              &v19);
      if ( v12 >= 0 )
      {
        v13 = IndividualConflictsDialogHWNDElement::ShowDialog(a1, a2, a3, a4, v19, v20, a6);
        v14 = *(_QWORD *)v18;
        v15 = v13 == 2
            ? (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, _QWORD *))(v14 + 32))(v18, a7)
            : (*(__int64 (**)(void))(v14 + 40))();
        v12 = v15;
        if ( v15 >= 0 )
          v7 = v13;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
  if ( v12 < 0 )
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
        v12);
    }
  }
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  return v7;
}

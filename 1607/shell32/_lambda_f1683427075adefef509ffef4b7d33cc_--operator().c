/*
 * XREFs of _lambda_f1683427075adefef509ffef4b7d33cc_::operator() @ 0x18046F504
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@UEAAXXZ @ 0x1804703A0 (-DoInvoke@-$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     SafeFreeConflictItemMetadata @ 0x180402AC8 (SafeFreeConflictItemMetadata.c)
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x180472158 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180472694 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 */

void *__fastcall lambda_f1683427075adefef509ffef4b7d33cc_::operator()(unsigned int *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  CMarshaledInterface *v7; // rcx
  __int64 v8; // rcx
  CMarshaledInterface *v9; // rcx
  void *v11; // [rsp+30h] [rbp-28h] BYREF
  void *v12; // [rsp+38h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      a1[1]);
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 280LL))(v4);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
           v5,
           IndividualConflictsDialogHWNDElement::Class) )
    {
      v6 = *((_QWORD *)a1 + 12);
      v11 = 0LL;
      v7 = (CMarshaledInterface *)(v6 + 8);
      v12 = 0LL;
      if ( *(_QWORD *)v7 )
      {
        if ( (int)CMarshaledInterface::_Unmarshal(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12, 1) >= 0 )
        {
          v8 = *((_QWORD *)a1 + 13);
          v11 = 0LL;
          v9 = (CMarshaledInterface *)(v8 + 8);
          if ( *(_QWORD *)v9 )
          {
            if ( (int)CMarshaledInterface::_Unmarshal(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11, 1) >= 0 )
            {
              IndividualConflictsDialogHWNDElement::SetConflictData(v4, *a1, a1[1], a1 + 2, v12, v11);
              IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 1LL, a1[22]);
              IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 2LL, a1[23]);
            }
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
    }
  }
  SafeFreeConflictItemMetadata((LPVOID *)a1 + 1);
  return SafeFreeConflictItemMetadata((LPVOID *)a1 + 6);
}

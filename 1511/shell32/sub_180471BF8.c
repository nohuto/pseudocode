/*
 * XREFs of sub_180471BF8 @ 0x180471BF8
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@UEAAXXZ @ 0x180472AC0 (-DoInvoke@-$InvokeHelper@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     SafeFreeConflictItemMetadata @ 0x1803DE574 (SafeFreeConflictItemMetadata.c)
 *     ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180471590 (--$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18047490C (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180474E54 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 */

void *__fastcall sub_180471BF8(unsigned int *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  CMarshaledInterface *v6; // rcx
  __int64 v7; // rcx
  CMarshaledInterface *v8; // rcx
  void *v10; // [rsp+30h] [rbp-28h] BYREF
  void *v11; // [rsp+38h] [rbp-20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x42u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      a1[1]);
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 && (unsigned int)IsSubclassOf<IndividualConflictsDialogHWNDElement>(v4) )
  {
    v5 = *((_QWORD *)a1 + 12);
    v10 = 0LL;
    v6 = (CMarshaledInterface *)(v5 + 8);
    v11 = 0LL;
    if ( *(_QWORD *)v6 )
    {
      if ( (int)CMarshaledInterface::_Unmarshal(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11, 1) >= 0 )
      {
        v7 = *((_QWORD *)a1 + 13);
        v10 = 0LL;
        v8 = (CMarshaledInterface *)(v7 + 8);
        if ( *(_QWORD *)v8 )
        {
          if ( (int)CMarshaledInterface::_Unmarshal(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10, 1) >= 0 )
          {
            IndividualConflictsDialogHWNDElement::SetConflictData(v4, *a1, a1[1], a1 + 2, v11, v10);
            IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 1LL, a1[22]);
            IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 2LL, a1[23]);
          }
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  SafeFreeConflictItemMetadata((LPVOID *)a1 + 1);
  return SafeFreeConflictItemMetadata((LPVOID *)a1 + 6);
}

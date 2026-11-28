/*
 * XREFs of ?SetVisibility@CTaskWindow@@UEAAXW4ViewVisibilityState@@@Z @ 0x18009A730
 * Callers:
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B9250 (-ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 * Callees:
 *     ?ReportWindowsVisibilityChange@CReportWindowVisibilityChange@@QEAAXPEAUHWND__@@W4ZBID@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@_J@Z @ 0x180044404 (-ReportWindowsVisibilityChange@CReportWindowVisibilityChange@@QEAAXPEAUHWND__@@W4ZBID@@PEAUIImme.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ReconcileViewWithVisibility@CTaskWindow@@AEAAXXZ @ 0x18009A544 (-_ReconcileViewWithVisibility@CTaskWindow@@AEAAXXZ.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D78 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardCompareHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardMergeHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@@@QEAAJ_K0@Z @ 0x1802A8B44 (-_EnsureCapacity@-$CTSimpleArray@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@$0PPPP.c)
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?_LogVisibilityTelemetry@CTaskWindow@@AEAAX_N@Z @ 0x1802AB2F0 (-_LogVisibilityTelemetry@CTaskWindow@@AEAAX_N@Z.c)
 *     WPP_SF_lq @ 0x1802AB604 (WPP_SF_lq.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTaskWindow::SetVisibility(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  unsigned __int8 v5; // si
  PSRWLOCK v6; // rdi
  char *Ptr; // rdx
  _DWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 120) != (_DWORD)a2 )
  {
    v4 = *(_DWORD *)(a1 + 120) == 2;
    v5 = (_DWORD)a2 == 2;
    *(_DWORD *)(a1 + 120) = a2;
    *(_BYTE *)(a1 + 56) = (_DWORD)a2 != 2;
    if ( *(_QWORD *)(a1 + 48) )
    {
      CTaskWindow::_ReconcileViewWithVisibility((struct IImmersiveApplicationInternal **)(a1 - 8));
    }
    else if ( v4 != v5 )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        WPP_SF_lq(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, v5, *(_QWORD *)(a1 + 32));
      CTaskWindow::_LogVisibilityTelemetry((CTaskWindow *)(a1 - 8), v5);
      v6 = CApplicationManagerUtility::g_pIAMGlobals;
      Ptr = (char *)CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
      if ( Ptr != CApplicationManagerUtility::g_pIAMGlobals[4].Ptr
        || (int)CTSimpleArray<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE,4294967294,CTPolicyCoTaskMem<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardCompareHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardMergeHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>>::_EnsureCapacity(
                  &CApplicationManagerUtility::g_pIAMGlobals[1],
                  Ptr + 1) >= 0 )
      {
        v8 = (char *)v6[1].Ptr + 4 * (__int64)v6[2].Ptr++;
        if ( v8 )
          *v8 = 1;
      }
      CReportWindowVisibilityChange::ReportWindowsVisibilityChange(
        (__int64)&CApplicationManagerUtility::g_pIAMGlobals[1],
        *(_QWORD *)(a1 + 32),
        0xDu,
        0LL,
        *(struct IImmersiveApplicationInternal **)(a1 + 128),
        v5 != 0);
      if ( CApplicationManagerUtility::g_pIAMGlobals[2].Ptr )
        --CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
    }
    if ( *(_BYTE *)(a1 + 92) && !*(_DWORD *)(a1 + 120) )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_08d2a2acfeda30bdbd34b9097db1670e_Traceguids, v9);
      }
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
        a1 + 48,
        &v10);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, *(unsigned int *)(a1 + 96));
      *(_BYTE *)(a1 + 92) = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
    }
  }
}

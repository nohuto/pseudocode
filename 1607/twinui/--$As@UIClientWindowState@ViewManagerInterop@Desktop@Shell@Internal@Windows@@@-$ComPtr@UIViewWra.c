/*
 * XREFs of ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D30
 * Callers:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18004AC84 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004AF3C (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004B2E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?_RegisterForViewReadinessChanges@CTaskWindow@@AEAAJXZ @ 0x18009A5A8 (-_RegisterForViewReadinessChanges@CTaskWindow@@AEAAJXZ.c)
 *     ?_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800D3E3C (-_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@.c)
 *     ?s_UpdateNavigationLevel@CTaskWindow@@CAXPEAUIImmersiveApplicationInternal@@PEAUTASK_WINDOW@1@@Z @ 0x1800D9AD4 (-s_UpdateNavigationLevel@CTaskWindow@@CAXPEAUIImmersiveApplicationInternal@@PEAUTASK_WINDOW@1@@Z.c)
 *     _lambda_c351e73145b1a7309d9c017ad02832ac_::operator() @ 0x18029ADB8 (_lambda_c351e73145b1a7309d9c017ad02832ac_--operator().c)
 *     ?PresentFramedView@FrameWrapper@@UEAAJXZ @ 0x1802A9DE0 (-PresentFramedView@FrameWrapper@@UEAAJXZ.c)
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180375360 (-GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?CancelWaitForWindowReadyForPresentation@CStartSizingFrame@@AEAAXXZ @ 0x18037B564 (-CancelWaitForWindowReadyForPresentation@CStartSizingFrame@@AEAAXXZ.c)
 *     ?WaitForWindowReadiness@CStartSizingFrame@@AEAAJXZ @ 0x18037BE68 (-WaitForWindowReadiness@CStartSizingFrame@@AEAAJXZ.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18037D514 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x18040E13C (--1ViewInfoAuto@@QEAA@XZ.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x180416018 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 *     ?_OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18041B990 (-_OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop.c)
 *     ??1ViewMonitorInfoAuto@@QEAA@XZ @ 0x18041F148 (--1ViewMonitorInfoAuto@@QEAA@XZ.c)
 *     ?_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z @ 0x1804219B4 (-_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z.c)
 *     ?_FindView@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEA_K@Z @ 0x180421C18 (-_FindView@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044E3DC (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Wi.c)
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044EF58 (-_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Deskt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
           a2);
}

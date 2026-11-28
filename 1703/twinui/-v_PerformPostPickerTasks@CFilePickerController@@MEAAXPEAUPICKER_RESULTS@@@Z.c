/*
 * XREFs of ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1803BC1C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18037C4A4 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18037E8E8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1803A4344 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ??$Start@$$V@PerformPostPickerTasks@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1803ABB78 (--$Start@$$V@PerformPostPickerTasks@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x1803B96D0 (-Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePickerController::v_PerformPostPickerTasks(
        CFilePickerController *this,
        PICKER_RESULTS *pResults,
        bool a3)
{
  bool v5; // r8
  FilePickerTelemetryDesktop::PerformPostPickerTasks postPickerTasksTelemetry; // [rsp+30h] [rbp-158h] BYREF

  FilePickerTelemetryDesktop::PerformPostPickerTasks::Start<>(&postPickerTasksTelemetry, (__int64)pResults, a3);
  CPickerController::_PerformPostPickerTasks((CPickerController *)this, pResults, v5);
  IUnknown_SetSite(*(IUnknown **)&this->_fItemSelectionFailed, 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->_fItemSelectionFailed + 208LL))(
    *(_QWORD *)&this->_fItemSelectionFailed,
    0LL);
  FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
    &postPickerTasksTelemetry,
    (*((_DWORD *)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 3) & 2) != 0,
    pResults->cCallbacks,
    *(_DWORD *)this->_pickerStatePersistence._spszSettingsIdentifier._psz);
  postPickerTasksTelemetry.__vftable = (FilePickerTelemetryDesktop::PerformPostPickerTasks_vtbl *)FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&postPickerTasksTelemetry);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(&postPickerTasksTelemetry);
}

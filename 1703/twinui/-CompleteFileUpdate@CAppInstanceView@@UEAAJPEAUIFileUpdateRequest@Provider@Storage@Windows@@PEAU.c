/*
 * XREFs of ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x18037DE90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@ShowPickerWindow@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x18037B1E0 (--$Start@$$V@ShowPickerWindow@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037B2A4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18037C4A4 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18037E8E8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180385958 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x1803862A8 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     Template_tt @ 0x1803895B4 (Template_tt.c)
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x180389628 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppInstanceView::CompleteFileUpdate(
        CAppInstanceView *this,
        Windows::Storage::Provider::IFileUpdateRequest *pRequest,
        IBindCtx *pbcUpdatedFile)
{
  HRESULT Service; // ebx
  const _EVENT_DESCRIPTOR *v7; // rdx
  unsigned __int64 v8; // rcx
  int v9; // r8d
  const wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::ComPtr<IFileUpdateResult> spResult; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiWrappedUpdatedFile; // [rsp+28h] [rbp-D8h] BYREF
  int fClientAllowsUX; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IFilePickerInternal> spPicker; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Storage::Provider::FileUpdateStatus status; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Storage::Provider::IFileUpdateRequest *arg1; // [rsp+48h] [rbp-B8h] BYREF
  IShellItem *arg2[2]; // [rsp+50h] [rbp-B0h] BYREF
  FilePickerTelemetryDesktop::ShowPickerWindow telemetryCompleteFileUpdate; // [rsp+60h] [rbp-A0h] BYREF

  arg2[1] = (IShellItem *)-2LL;
  FilePickerTelemetryDesktop::ShowPickerWindow::Start<>(
    &telemetryCompleteFileUpdate,
    (__int64)pRequest,
    (bool)pbcUpdatedFile);
  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
  Service = IUnknown_QueryService(
              (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              (void **)&spPicker.ptr_);
  if ( Service < 0 )
    goto LABEL_25;
  fClientAllowsUX = 0;
  if ( pRequest->get_Status(pRequest, &status) >= 0
    && status == FileUpdateStatus_UserInputNeeded
    && spPicker.ptr_->ClientAllowsUX(spPicker.ptr_, &fClientAllowsUX) >= 0 )
  {
    v9 = fClientAllowsUX;
    if ( fClientAllowsUX )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        TemplateEventDescriptor(
          Microsoft_Windows_Immersive_ShellHandle,
          &Picker_AppInstanceView_CompleteFileUpdate_UserInputNeeded);
      spResult.ptr_ = 0LL;
      arg1 = (Windows::Storage::Provider::IFileUpdateRequest *)&spsiWrappedUpdatedFile;
      spsiWrappedUpdatedFile.ptr_ = *(IShellItem **)&this->_fHostedApplicationTerminated;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spsiWrappedUpdatedFile);
      Service = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
                  (Microsoft::WRL::WeakRef)&spsiWrappedUpdatedFile,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink> >)&spResult);
      if ( Service >= 0 )
      {
        Service = ((__int64 (__fastcall *)(IFileUpdateResult *))spResult.ptr_->__vftable[1].QueryInterface)(spResult.ptr_);
        if ( Service >= 0 )
          Service = spPicker.ptr_->FileUpdateNeedsUserInput(spPicker.ptr_);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResult);
      goto LABEL_25;
    }
  }
  else
  {
    v9 = fClientAllowsUX;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_tt(v8, v7, v9, pbcUpdatedFile != 0LL);
  spsiWrappedUpdatedFile.ptr_ = 0LL;
  if ( pbcUpdatedFile )
  {
    spResult.ptr_ = 0LL;
    Service = pRequest->get_ContentId(pRequest, (HSTRING__ **)&spResult);
    if ( Service >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiWrappedUpdatedFile);
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)spResult.ptr_, 0LL);
      Service = CAppInstanceView::_CreateDelegateAppItem(
                  (CAppInstanceView *)((char *)this - 72),
                  StringRawBuffer,
                  pbcUpdatedFile,
                  &spsiWrappedUpdatedFile.ptr_);
    }
    if ( spResult.ptr_ )
      WindowsDeleteString((HSTRING)spResult.ptr_);
  }
  if ( Service >= 0 )
  {
    spResult.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResult);
    arg2[0] = spsiWrappedUpdatedFile.ptr_;
    arg1 = pRequest;
    Service = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
                &spResult.ptr_,
                &arg1,
                arg2);
    if ( Service >= 0 )
      Service = spPicker.ptr_->CompleteFileUpdate(spPicker.ptr_, spResult.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResult);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiWrappedUpdatedFile);
LABEL_25:
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &telemetryCompleteFileUpdate,
    Service);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
  telemetryCompleteFileUpdate.__vftable = (FilePickerTelemetryDesktop::ShowPickerWindow_vtbl *)FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&telemetryCompleteFileUpdate);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(&telemetryCompleteFileUpdate);
  return (unsigned int)Service;
}

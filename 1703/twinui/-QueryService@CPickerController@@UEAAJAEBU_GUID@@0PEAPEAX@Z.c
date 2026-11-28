/*
 * XREFs of ?QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803A1050
 * Callers:
 *     ?QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803B8080 (-QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18039EBEC (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPickerController::QueryService(
        CPickerController *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  __int64 v6; // rax
  unsigned int DefaultTaskScheduler; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  const _GUID *v23; // rcx
  __int64 v24; // r8
  _QWORD *v25; // r9
  BOOL IsEqualGUID; // eax
  __int64 v27; // r8
  _QWORD *v28; // r9
  __int64 v29; // rax
  IShellTaskScheduler **p_spsiHomeGroupFolder; // rbx
  IShellTaskScheduler *p_pltLocation; // rcx

  *ppv = 0LL;
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_TouchViewController.Revision;
  DefaultTaskScheduler = -2147467259;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_TouchViewController.Revision )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_TouchViewController.SubAuthority;
  if ( !v6 )
    goto LABEL_62;
  v8 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v8 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( !v8 )
    goto LABEL_62;
  v9 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
    v9 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
  if ( !v9 )
    goto LABEL_62;
  v10 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IListControlProvider.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IListControlProvider.Data1 )
    v10 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IListControlProvider.Data4;
  if ( !v10 )
    goto LABEL_62;
  v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_EnumerationErrorSink.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_EnumerationErrorSink.Revision )
    v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_EnumerationErrorSink.SubAuthority;
  if ( !v11 )
    goto LABEL_62;
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_NavigationErrorSink.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_NavigationErrorSink.Revision )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_NavigationErrorSink.SubAuthority;
  if ( !v12 )
    goto LABEL_62;
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_AppInstanceViewCache.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_AppInstanceViewCache.Revision )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_AppInstanceViewCache.SubAuthority;
  if ( !v13 )
    goto LABEL_62;
  v14 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IBrowserSettings.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IBrowserSettings.Data1 )
    v14 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IBrowserSettings.Data4;
  if ( !v14 )
    goto LABEL_62;
  v15 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ImmersiveHWNDProvider.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ImmersiveHWNDProvider.Revision )
    v15 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ImmersiveHWNDProvider.SubAuthority;
  if ( !v15 )
    goto LABEL_62;
  v16 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IPickerInternal.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IPickerInternal.Data1 )
    v16 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IPickerInternal.Data4;
  if ( !v16 )
    goto LABEL_62;
  v17 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_EnumerationOptions.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_EnumerationOptions.Revision )
    v17 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_EnumerationOptions.SubAuthority;
  if ( !v17 )
    goto LABEL_62;
  v18 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_TopLevelInputHandler.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_TopLevelInputHandler.Revision )
    v18 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_TopLevelInputHandler.SubAuthority;
  if ( !v18 )
    goto LABEL_62;
  v19 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IApplicationHost.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IApplicationHost.Data1 )
    v19 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IApplicationHost.Data4;
  if ( !v19 )
    goto LABEL_62;
  v20 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ISortHintProvider.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ISortHintProvider.Data1 )
    v20 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ISortHintProvider.Data4;
  if ( !v20 )
    goto LABEL_62;
  v21 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185.Data1 )
    v21 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185.Data4;
  if ( !v21 )
  {
LABEL_62:
    p_pltLocation = (IShellTaskScheduler *)&this[-1]._pltLocation;
    return p_pltLocation->QueryInterface(p_pltLocation, riid, ppv);
  }
  v22 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IBrowserTrackEventsCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IBrowserTrackEventsCallback.Data1 )
    v22 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IBrowserTrackEventsCallback.Data4;
  if ( !v22 )
  {
    if ( this->_spAppStateChangeOutOfProcNotificationService.ptr_ )
    {
      *ppv = 0LL;
      if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *v25 = v24;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
        return 0;
      }
      else
      {
        IsEqualGUID = InlineIsEqualGUID(v23, &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337);
        if ( IsEqualGUID )
          *v28 = v27;
        DefaultTaskScheduler = !IsEqualGUID ? 0x80004002 : 0;
        if ( IsEqualGUID )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v28 + 8LL))(*v28);
      }
    }
    return DefaultTaskScheduler;
  }
  v29 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellTaskScheduler.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellTaskScheduler.Data1 )
    v29 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellTaskScheduler.Data4;
  if ( !v29 )
  {
    p_spsiHomeGroupFolder = (IShellTaskScheduler **)&this->_spsiHomeGroupFolder;
    if ( this->_spsiHomeGroupFolder.ptr_
      || (DefaultTaskScheduler = CreateDefaultTaskScheduler(*p_spsiHomeGroupFolder, (void **)p_spsiHomeGroupFolder),
          *p_spsiHomeGroupFolder) )
    {
      p_pltLocation = *p_spsiHomeGroupFolder;
      return p_pltLocation->QueryInterface(p_pltLocation, riid, ppv);
    }
  }
  return DefaultTaskScheduler;
}

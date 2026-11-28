/*
 * XREFs of ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18047A3E8
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18047A9D8 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ?TransferToMember@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA?AV12@XZ @ 0x18047C750 (-TransferToMember@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA-AV12@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180080AF0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0?$ActivityData@VQuickConnectLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z @ 0x180114200 (--0-$ActivityData@VQuickConnectLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        char a3)
{
  char *v5; // rdi
  __int64 v6; // rdi

  *(_QWORD *)a1 = &wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    a3);
  v5 = (char *)a1 + 56;
  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuickConnectLoggingProvider,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuickConnectLoggingProvider,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)a1 + 56,
    a2 + 56);
  *((_QWORD *)a1 + 38) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  if ( *((_QWORD *)a1 + 38) )
  {
    v6 = *((_QWORD *)a1 + 38);
    if ( v6 )
      v5 = (char *)(v6 + 8);
    else
      v5 = 0LL;
  }
  *((_QWORD *)a1 + 6) = v5;
  *((_QWORD *)a1 + 5) = v5 + 40;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( *(_DWORD *)(a2 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  return a1;
}

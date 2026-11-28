/*
 * XREFs of ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AE134
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D2B70 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803A2150 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1804DBDCC (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1804DBF00 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800A1BB8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 38) = 0LL;
  return result;
}

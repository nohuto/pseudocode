/*
 * XREFs of ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x180377BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C0C14 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180377050 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1MakeAvailableOffline@CloudFileTelemetry@@QEAA@XZ @ 0x1803775B4 (--1MakeAvailableOffline@CloudFileTelemetry@@QEAA@XZ.c)
 *     ?PromptAndConfirmIfNotConnected@CAvailabilityVerbBase@@AEAAJPEAUHWND__@@@Z @ 0x1803784B8 (-PromptAndConfirmIfNotConnected@CAvailabilityVerbBase@@AEAAJPEAUHWND__@@@Z.c)
 *     ?StartActivity@MakeAvailableOffline@CloudFileTelemetry@@QEAAX_N@Z @ 0x180378888 (-StartActivity@MakeAvailableOffline@CloudFileTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180378988 (-Stop@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@_N@Z @ 0x180378DD0 (-UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@_.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x180379140 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803792DC (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 */

__int64 __fastcall CAvailabilityVerbBase::Execute(CAvailabilityVerbBase *this)
{
  char v2; // dl
  __int64 v3; // r8
  unsigned int v4; // ebx
  __int64 v5; // rdx
  CSyncRootCommandStateBase *v6; // rcx
  HRESULT Window; // eax
  int updated; // eax
  struct IShellItemArray *v9; // r8
  bool v10; // r9
  __int64 v11; // rdx
  HWND phwnd; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v14[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"MakeAvailableOffline");
  v2 = *((_BYTE *)this + 112);
  v14[0] = &CloudFileTelemetry::MakeAvailableOffline::`vftable';
  CloudFileTelemetry::MakeAvailableOffline::StartActivity((CloudFileTelemetry::MakeAvailableOffline *)v14, v2);
  if ( (int)CWRLExecuteCommandBase::_SelectionCount(this) <= 0 )
  {
    v4 = -2147418113;
    v5 = 191LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)v4);
    goto LABEL_14;
  }
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(
    *((struct IUnknown **)this + 4),
    40980 - (*((_BYTE *)this + 112) != 0),
    v3,
    *((struct IShellItemArray **)this + 13));
  if ( CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v6, *((struct IShellItemArray **)this + 13)) )
  {
    v4 = -2013081589;
    v5 = 195LL;
    goto LABEL_5;
  }
  Window = IUnknown_GetWindow(*((IUnknown **)this + 4), &phwnd);
  if ( Window < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      197LL,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)Window);
  updated = CAvailabilityVerbBase::PromptAndConfirmIfNotConnected((CAvailabilityVerbBase *)((char *)this - 8), phwnd);
  v4 = updated;
  if ( updated >= 0 )
  {
    LOBYTE(v9) = *((_BYTE *)this + 112);
    updated = Windows::Internal::SyncRootHelpers::UpdateItemsAvailability(phwnd, *((HWND *)this + 13), v9, v10);
    v4 = updated;
    if ( updated >= 0 )
    {
      wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14, 0LL);
      v4 = 0;
      goto LABEL_14;
    }
    v11 = 200LL;
  }
  else
  {
    v11 = 199LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\syncrootverbs.cpp",
    (const char *)(unsigned int)updated);
LABEL_14:
  CloudFileTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CloudFileTelemetry::MakeAvailableOffline *)v14);
  return v4;
}

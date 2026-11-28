/*
 * XREFs of ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803772C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180061760 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18009AB28 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C1134 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180200E3C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BDF70 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1803760B4 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0_ea_1803760B4.c)
 *     ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x18037672C (--1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180376754 (--4-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA?AW4CloudFilePinAction@SyncRootHelpers@Internal@Windows@@PEAUIShellItemArray@@@Z @ 0x180376A70 (-CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA-AW4CloudFilePinAction@SyncRootHelpe.c)
 *     ?PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@W4CloudFilePinAction@123@@Z @ 0x180377D94 (-PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@.c)
 *     ?StartActivity@MakeAvailableOffline@CloudFilesTelemetry@@QEAAX_N@Z @ 0x1803783A8 (-StartActivity@MakeAvailableOffline@CloudFilesTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@MakeAvailableOffline@CloudFilesTelemetry@@QEAAXI@Z @ 0x1803784A8 (-Stop@MakeAvailableOffline@CloudFilesTelemetry@@QEAAXI@Z.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x180378C48 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x180378DE4 (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 */

__int64 __fastcall CAvailabilityVerbBase::Execute(CAvailabilityVerbBase *this)
{
  char v2; // dl
  _DWORD *v3; // r8
  __int64 v4; // r8
  unsigned int v5; // edx
  CSyncRootCommandStateBase *v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // eax
  RTL_SRWLOCK *v9; // rbx
  unsigned int v10; // esi
  int v11; // eax
  int v13[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v14[40]; // [rsp+168h] [rbp+60h] BYREF
  HWND v15; // [rsp+2A8h] [rbp+1A0h] BYREF
  LPVOID v16[4]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int128 v17; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int64 v18; // [rsp+2E8h] [rbp+1E0h]
  int v19; // [rsp+2F0h] [rbp+1E8h]
  __int64 v20; // [rsp+2F8h] [rbp+1F0h]
  _QWORD v21[40]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+470h] [rbp+368h]

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"MakeAvailableOffline");
  v2 = *((_BYTE *)this + 136);
  *(_QWORD *)v13 = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  CloudFilesTelemetry::MakeAvailableOffline::StartActivity((CloudFilesTelemetry::MakeAvailableOffline *)v13, v2);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)v13,
    0);
  v14[0] = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)this + 152,
    *((_DWORD *)this + 46) != 0);
  v21[0] = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)this + 152,
    (__int64)v14);
  CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CloudFilesTelemetry::MakeAvailableOffline *)v21);
  CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CloudFilesTelemetry::MakeAvailableOffline *)v14);
  CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CloudFilesTelemetry::MakeAvailableOffline *)v13);
  v3 = (_DWORD *)*((_QWORD *)this + 25);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v16,
      (CAvailabilityVerbBase *)((char *)this + 152),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset_0(v16, 0, sizeof(v16));
    v18 = 0LL;
    v19 = 0;
    v20 = 0LL;
    v17 = 0LL;
  }
  if ( (int)CWRLExecuteCommandBase::_SelectionCount(this) > 0 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(
      *((_QWORD *)this + 5),
      40980 - (*((_BYTE *)this + 136) != 0),
      v4,
      *((struct IShellItemArray **)this + 15));
    if ( CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v6, *((struct IShellItemArray **)this + 15)) )
    {
      v7 = -2013081589;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x137,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)0x8802D00BLL);
      goto LABEL_15;
    }
    IUnknown_GetParentWindow(*((struct IUnknown **)this + 5), &v15);
    v8 = CAvailabilityVerbBase::CalculatePinActionFromSelection(
           (__int64)this - 16,
           *((struct IShellItemArray **)this + 15));
    v9 = (RTL_SRWLOCK *)*((_QWORD *)this + 18);
    v10 = v8;
    AcquireSRWLockExclusive(v9 + 4);
    v9[1].Ptr = 0LL;
    if ( v9 != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(v9 + 4);
    if ( v10 )
    {
      v11 = Windows::Internal::SyncRootHelpers::PerformCloudFilePinAction(v15, *((_QWORD *)this + 15), v10);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x143,
          (__int64)"shell\\shell32\\syncrootverbs.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_15;
      }
    }
    v5 = v10;
  }
  else
  {
    v5 = 0;
  }
  CloudFilesTelemetry::MakeAvailableOffline::Stop((CAvailabilityVerbBase *)((char *)this + 152), v5);
  v7 = 0;
LABEL_15:
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v17);
  wil::details::StoredCallContextInfo::ClearMessage(v16);
  return v7;
}

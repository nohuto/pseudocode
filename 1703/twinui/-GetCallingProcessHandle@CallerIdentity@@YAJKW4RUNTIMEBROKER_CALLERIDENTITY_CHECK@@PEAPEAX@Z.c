/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800385E0
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x180013A6C (-RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x180016034 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180018190 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800381E8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1801C2E38 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803D9E00 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x1804C570C (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureRuntimeBrokerPID@CallerIdentity@@YAXXZ @ 0x18003869C (-_EnsureRuntimeBrokerPID@CallerIdentity@@YAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessHandle(
        unsigned int dwProcessAccessFlags,
        RUNTIMEBROKER_CALLERIDENTITY_CHECK runtimeBrokerCheck,
        void **phProcess)
{
  unsigned int v4; // edi
  HRESULT v7; // eax
  int v8; // ebx
  HRESULT v9; // eax
  CallerIdentity *v10; // rcx
  HRESULT v12; // r9d
  unsigned int v13; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> spCallingProcessInfo; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *phProcess = 0LL;
  spCallingProcessInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&spCallingProcessInfo);
  v7 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, (void **)&spCallingProcessInfo.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( v7 != -2147417833 )
    {
      v12 = v7;
      v13 = 89;
      goto LABEL_11;
    }
    *phProcess = GetCurrentProcess();
  }
  else
  {
    v9 = spCallingProcessInfo.ptr_->OpenCallerProcessHandle(spCallingProcessInfo.ptr_, dwProcessAccessFlags, phProcess);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x51u,
        "onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
        v9);
LABEL_12:
      v4 = v8;
      goto LABEL_5;
    }
  }
  if ( runtimeBrokerCheck == RCC_FAIL_IF_RUNTIMEBROKER )
  {
    CallerIdentity::_EnsureRuntimeBrokerPID(v10);
    if ( GetProcessId(*phProcess) == CallerIdentity::g_dwRuntimeBrokerProcessId )
    {
      CloseHandle(*phProcess);
      v8 = -2147467259;
      *phProcess = 0LL;
      v12 = -2147467259;
      v13 = 99;
LABEL_11:
      wil::details::in1diag3::Return_Hr(retaddr, v13, "onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp", v12);
      goto LABEL_12;
    }
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&spCallingProcessInfo);
  return v4;
}

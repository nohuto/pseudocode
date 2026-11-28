/*
 * XREFs of ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180008C50
 * Callers:
 *     <none>
 * Callees:
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x180006888 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 *     ??$Start@AEAW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@HandlingInvocation@BackTelemetry@@SA?AV01@AEAW4SHELL_TARGET_IDENTIFIER@@$$QEAPEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@Z @ 0x1800069D8 (--$Start@AEAW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@HandlingIn.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1800081C8 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ?TransferToMember@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x1800082B0 (-TransferToMember@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800082E0 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180008360 (-AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180008ADC (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180138A6C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180501A38 (-AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x180501D30 (-DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180501E00 (-DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@.c)
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180501EA4 (-IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1805020BC (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1805022AC (-TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAction@@@Z @ 0x1805029B8 (-GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAc.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180502A3C (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 */

__int64 __fastcall BackTracker::InvokeBack(__int64 a1, int a2)
{
  _BYTE *v2; // rbx
  struct IApplicationView **v4; // rdi
  _DWORD *v5; // r14
  struct wil::details::IFailureCallback *v6; // rax
  bool v7; // zf
  bool v8; // r12
  struct IInAppBackHandlerNotifications *v9; // rdx
  unsigned int v10; // edi
  __int64 v12; // r8
  _QWORD *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  int v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v20[40]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[320]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v2 = (_BYTE *)(a1 - 64);
  v18[0] = a2;
  if ( *(_DWORD *)(a1 - 64 + 552) > 1u )
  {
    v4 = (struct IApplicationView **)(a1 + 512);
    v5 = (_DWORD *)(a1 + 504);
    v19 = *(_QWORD *)(a1 + 512);
    BackTelemetry::HandlingInvocation::Start<enum SHELL_TARGET_IDENTIFIER &,IApplicationView *,enum BACK_INVOKE_FLAGS &>(
      v20,
      (unsigned int *)(a1 + 504),
      &v19,
      (unsigned int *)v18);
    if ( *(_BYTE *)(a1 + 492) )
    {
      BackTelemetry::HandlingInvocation::IgnoreDueToActiveRequest((BackTelemetry::HandlingInvocation *)v20);
      v13 = v20;
      goto LABEL_37;
    }
    v6 = BackTelemetry::HandlingInvocation::TransferToMember((__int64)v20, (struct wil::details::IFailureCallback *)v21);
    BackTelemetry::HandlingInvocation::operator=(a1 + 96, (__int64)v6);
    BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v21);
    v7 = *(_DWORD *)(a1 + 488) == 2;
    *(_BYTE *)(a1 + 492) = 1;
    v8 = v7;
    if ( *v5 <= 1u )
    {
      if ( *v5 == 1 && *v4 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(a1 + 496, v4);
        BackTelemetry::HandlingInvocation::AttemptingInAppBack(
          (BackTelemetry::HandlingInvocation *)(a1 + 96),
          *(struct IApplicationView **)(a1 + 496));
        if ( v2 )
          v9 = (struct IInAppBackHandlerNotifications *)(a1 + 8);
        else
          v9 = 0LL;
        if ( (int)TryBack(*(struct IApplicationView **)(a1 + 496), v9) >= 0 )
          goto LABEL_9;
        BackTelemetry::HandlingInvocation::TryInAppFailed((BackTelemetry::HandlingInvocation *)(a1 + 96), *v4);
      }
      if ( v8 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 496);
        v14 = BackTracker::InvokeSystemBack((BackTracker *)v2);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 291LL;
          goto LABEL_34;
        }
LABEL_9:
        v10 = 0;
LABEL_10:
        BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v20);
        return v10;
      }
      goto LABEL_17;
    }
    BackTelemetry::HandlingInvocation::AttemptingDismissBackContractHandler(a1 + 96, (unsigned int)*v5);
    LOBYTE(v12) = *(_DWORD *)(a1 + 488) == 2;
    BackStack::GetInAppBackOnTargetOverrideAction(a1 + 56, (unsigned int)*v5, v12, v18);
    if ( v18[0] )
    {
      if ( *v5 == 2 && v18[0] == 2 )
      {
        BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)(a1 + 96));
LABEL_17:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v2 + 560);
        v13 = v2 + 160;
        v2[556] = 0;
LABEL_37:
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v13);
        goto LABEL_9;
      }
      if ( *v5 == 5 && v18[0] == 1 )
      {
        BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(a1 + 96, 5LL, 1LL);
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 416) + 24LL))(
                *(_QWORD *)(a1 + 416),
                13LL,
                4LL);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 248LL;
LABEL_34:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
            (const char *)(unsigned int)v14,
            v18[0]);
          goto LABEL_35;
        }
        goto LABEL_17;
      }
    }
    *(_QWORD *)v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    v16 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, int *))(a1 + 424))(
            *(_QWORD *)(a1 + 424),
            &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5,
            v18);
    v10 = v16;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v18 + 24LL))(*(_QWORD *)v18, (unsigned int)*v5);
      v10 = v16;
      if ( v16 >= 0 )
      {
        BackTelemetry::HandlingInvocation::DismissedBackContractHandler(a1 + 96, (unsigned int)*v5);
        if ( *(_DWORD *)(a1 + 488) == 2 )
          BackStack::HandleInAppBackOnTarget(a1 + 56, (unsigned int)*v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
        goto LABEL_17;
      }
      v17 = 261LL;
    }
    else
    {
      v17 = 260LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v16,
      v18[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
LABEL_35:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v2 + 560);
    v2[556] = 0;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v2 + 160);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD4,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL,
    v18[0]);
  return 2147947423LL;
}

/*
 * XREFs of ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1805173DC
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180516864 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1805178A0 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180510930 (--$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@YA-AV-$ComPt.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x180510998 (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VHS.c)
 *     ??$QueueTask@V_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@Z @ 0x180510C20 (--$QueueTask@V_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_962635a1310b4d17cb4c8c23b2e02f6f_::__lambda_962635a1310b4d17cb4c8c23b2e02f6f_ @ 0x18051135C (_lambda_962635a1310b4d17cb4c8c23b2e02f6f_--__lambda_962635a1310b4d17cb4c8c23b2e02f6f_.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x180512274 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  int v7; // r15d
  __int64 v8; // rdi
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v19; // [rsp+78h] [rbp+38h] BYREF
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+40h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 48, &SRWLock);
  if ( !*((_BYTE *)this + 280) || *((_BYTE *)this + 356) )
    goto LABEL_19;
  CreateRefCountedObj<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>(&v18);
  v2 = v18;
  if ( v18 )
  {
    v6 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
           (HSTRING *)this + 19,
           (HSTRING *)(v18 + 8));
    v3 = v6;
    if ( v6 < 0 )
    {
      v5 = (unsigned int)v6;
      v4 = 1116LL;
      goto LABEL_7;
    }
    v7 = *((_DWORD *)this + 66);
    CreateRefCountedObj<Microsoft::WRL::Wrappers::HString>(&v18);
    v8 = v18;
    v19 = (HSTRING)*((_QWORD *)this + 6);
    v9 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v18 + 8), &v19);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 1120LL;
      goto LABEL_12;
    }
    v14 = v8;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
    v15 = v2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
    v16 = v7;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_962635a1310b4d17cb4c8c23b2e02f6f_>(v12, (__int64)&v14);
    lambda_962635a1310b4d17cb4c8c23b2e02f6f_::__lambda_962635a1310b4d17cb4c8c23b2e02f6f_(&v14);
    if ( v3 < 0 )
    {
      v10 = (unsigned int)v3;
      v11 = 1140LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)v10);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      goto LABEL_14;
    }
    *((_BYTE *)this + 356) = 1;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
LABEL_19:
    v3 = 0;
    goto LABEL_20;
  }
  v3 = -2147024882;
  v4 = 1115LL;
  v5 = 2147942414LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)v5);
LABEL_14:
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
LABEL_20:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v3;
}

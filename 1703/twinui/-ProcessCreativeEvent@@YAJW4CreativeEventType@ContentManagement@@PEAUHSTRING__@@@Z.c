/*
 * XREFs of ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x18043C748
 * Callers:
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x18026ADD4 (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18042B2C8 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x18042B454 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180441270 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180441580 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800B149C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1802F84DC (--$CreateRefCountedObj@VString@Internal@Windows@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VString@In.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___ @ 0x18043C1B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___.c)
 */

__int64 __fastcall ProcessCreativeEvent(
        ContentManagement::CreativeEventType creativeEvent,
        HSTRING__ *eventTrackingUri)
{
  HRESULT v3; // edi
  CRefCountedObject<Windows::Internal::String> *ptr; // rbx
  unsigned int v5; // edx
  HRESULT v6; // eax
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  unsigned int v9; // r8d
  ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0> dwCallingContext; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING__ *other; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::String> > spEventTrackingUri; // [rsp+50h] [rbp+18h] BYREF

  other = eventTrackingUri;
  v3 = 0;
  if ( !WindowsIsStringEmpty(eventTrackingUri) )
  {
    CreateRefCountedObj<Windows::Internal::String>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spEventTrackingUri);
    ptr = spEventTrackingUri.ptr_;
    if ( !spEventTrackingUri.ptr_ )
    {
      v3 = -2147024882;
      v5 = 36;
LABEL_10:
      wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v3);
      return (unsigned int)v3;
    }
    v6 = Windows::Internal::String::Initialize(&spEventTrackingUri.ptr_->Windows::Internal::String, &other);
    v3 = v6;
    if ( v6 >= 0 )
    {
      dwCallingContext.creativeEvent = creativeEvent;
      dwCallingContext.spEventTrackingUri.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&dwCallingContext.spEventTrackingUri);
      v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___(
             v8,
             v7,
             v9,
             &dwCallingContext);
      if ( dwCallingContext.spEventTrackingUri.ptr_ )
        dwCallingContext.spEventTrackingUri.ptr_->Release(dwCallingContext.spEventTrackingUri.ptr_);
      ptr->Release(ptr);
      if ( v3 < 0 )
      {
        v5 = 72;
        goto LABEL_10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x25u,
        "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        v6);
      ptr->Release(ptr);
    }
  }
  return (unsigned int)v3;
}

/*
 * XREFs of ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1803F91B4
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z @ 0x1803FA7F0 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotific_ea_1803FA7F0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B67DC (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803F4B18 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1BubbleError@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F82C0 (--1BubbleError@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803FCC38 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803FD954 (-StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Failure(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        Windows::UI::Notifications::IToastFailedEventArgs *toastErrorEventArgs)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v5; // r8
  int v6; // eax
  HRESULT v7; // r9d
  unsigned int v8; // edx
  HRESULT v9; // eax
  HRESULT v10; // edx
  HRESULT hrErrorCode[4]; // [rsp+20h] [rbp-168h] BYREF
  SoftLandingTelemetry::BubbleError activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->m_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "BubbleError",
    v5);
  activity.__vftable = (SoftLandingTelemetry::BubbleError_vtbl *)SoftLandingTelemetry::BubbleError::`vftable';
  SoftLandingTelemetry::BubbleError::StartActivity(&activity, StringRawBuffer);
  v6 = toastErrorEventArgs->get_ErrorCode(toastErrorEventArgs, hrErrorCode);
  if ( v6 >= 0 )
  {
    v7 = hrErrorCode[0];
    if ( hrErrorCode[0] >= 0 )
      goto LABEL_6;
    v8 = 1515;
  }
  else
  {
    v7 = v6;
    v8 = 1513;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, v8, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v7);
LABEL_6:
  v9 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, Hidden);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x5EEu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v9);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v10);
  SoftLandingTelemetry::BubbleError::~BubbleError(&activity);
  return 0LL;
}

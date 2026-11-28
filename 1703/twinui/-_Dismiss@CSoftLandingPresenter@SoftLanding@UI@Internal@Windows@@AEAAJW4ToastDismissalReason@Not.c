/*
 * XREFs of ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180441270
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastDismissedEventArgs@735@@Z @ 0x18043EB20 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotif_ea_18043EB20.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009C150 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18042C158 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ @ 0x1804354D0 (--1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z @ 0x180439EC8 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x18043C748 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180440EB0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18044120C (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x180441CA8 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180441D34 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Dismiss(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        unsigned int tdr)
{
  const wchar_t *StringRawBuffer; // rbx
  bool v5; // r8
  HRESULT v6; // eax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  const wchar_t *v10; // rax
  HRESULT v11; // eax
  HRESULT v12; // edx
  SoftLandingTelemetry::BubbleDismiss activity; // [rsp+20h] [rbp-168h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this->_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "BubbleDismiss",
    v5);
  activity.__vftable = (SoftLandingTelemetry::BubbleDismiss_vtbl *)SoftLandingTelemetry::BubbleDismiss::`vftable';
  SoftLandingTelemetry::BubbleDismiss::StartActivity(&activity, StringRawBuffer, tdr);
  v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, Dismissed);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x489u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
  if ( this->_visualObject.hstr_ )
  {
    if ( tdr != 1 )
    {
      v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(this);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 1167;
        goto LABEL_19;
      }
    }
    if ( this->_visualObject.hstr_ )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(this->_dismissUri.hstr_, 0LL) )
      {
        v10 = WindowsGetStringRawBuffer(this->_dismissUri.hstr_, 0LL);
        if ( StrCmpIW(v10, pszStatus) )
        {
          v11 = ProcessCreativeEvent(CreativeEventType_Dismiss, this->_dismissUri.hstr_);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x495u,
              "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              v11);
        }
      }
    }
  }
  if ( (!tdr || tdr == 2)
    && this->_visualObject.hstr_
    && (v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(this),
        v8 = v7,
        v7 < 0) )
  {
    v9 = 1188;
  }
  else
  {
    v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(this);
    v8 = v7;
    if ( v7 >= 0 )
    {
      wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v12);
      v8 = 0;
      goto LABEL_21;
    }
    v9 = 1193;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v7);
LABEL_21:
  SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss(&activity);
  return v8;
}

/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x180250070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800841A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_a50033e8bee5864a9ec4762578781dde___ @ 0x18024DA38 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_ea_18024DA38.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Execute(
        CPenWorkspaceExperienceManager *this,
        Windows::Foundation::IAsyncOperation<bool> **operation,
        TrustLevel a3)
{
  CPenWorkspaceExperienceManager *v3; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v5; // rtt
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  HRESULT v8; // edi
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  CPenWorkspaceExperienceManager::Execute::__l2::<lambda_a50033e8bee5864a9ec4762578781dde> v12; // [rsp+60h] [rbp+20h] BYREF

  v3 = (CPenWorkspaceExperienceManager *)((char *)this - 72);
  if ( this != (CPenWorkspaceExperienceManager *)72 )
  {
    rawValue = v3->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v5 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v3->refCount_, rawValue + 1, rawValue);
      if ( v5 == rawValue )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_7:
    v3 = (CPenWorkspaceExperienceManager *)((char *)this - 72);
  }
  v12.refToThis.ptr_ = v3;
  if ( v3 )
  {
    v6 = v3->refCount_.rawValue;
    while ( v6 >= 0 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)&v3->refCount_, v6 + 1, v6);
      if ( v7 == v6 )
        goto LABEL_14;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v6 + 16));
LABEL_14:
    v3 = (CPenWorkspaceExperienceManager *)((char *)this - 72);
  }
  handler._apartment = Any;
  handler._options = 128;
  handler._dwThreadId = 0;
  v8 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_a50033e8bee5864a9ec4762578781dde___(
         &handler,
         operation,
         a3,
         &v12);
  if ( v3 )
  {
    v12.refToThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(v3);
  }
  if ( v8 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x82Du,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v8);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(v3);
  return (unsigned int)v8;
}

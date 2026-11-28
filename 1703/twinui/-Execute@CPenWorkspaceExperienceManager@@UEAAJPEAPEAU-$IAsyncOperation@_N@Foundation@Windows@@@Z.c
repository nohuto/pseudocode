/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x180271190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIActiveZBandNotificationForMonitor@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UINotesManagerCallback@@U?$InterfaceList@UIPendingLaunch@Private@System@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009AEC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPenWorkspaceExperienceManager@Experience@Shell@Intern.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_fec49be35c2f1b51bb495eae0eccead2___ @ 0x18026EE28 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_ea_18026EE28.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Execute(
        CPenWorkspaceExperienceManager *this,
        Windows::Foundation::IAsyncOperation<bool> **operation,
        TrustLevel a3)
{
  Windows::Foundation::IAsyncOperation<bool> **v3; // r10
  CPenWorkspaceExperienceManager *v4; // rbx
  int v5; // r11d
  signed __int64 rawValue; // rax
  signed __int64 v7; // rtt
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  HRESULT v10; // edi
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int *refToThis; // [rsp+50h] [rbp+10h]
  CPenWorkspaceExperienceManager::Execute::__l2::<lambda_fec49be35c2f1b51bb495eae0eccead2> v15; // [rsp+60h] [rbp+20h] BYREF

  v3 = operation;
  v4 = (CPenWorkspaceExperienceManager *)((char *)this - 72);
  refToThis = &this[-1]._monitorServiceCookie;
  v5 = 0x7FFFFFFF;
  if ( this != (CPenWorkspaceExperienceManager *)72 )
  {
    rawValue = v4->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      if ( (_DWORD)rawValue != 0x7FFFFFFF )
      {
        v7 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v4->refCount_, rawValue + 1, rawValue);
        if ( v7 != rawValue )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
LABEL_8:
    v4 = (CPenWorkspaceExperienceManager *)refToThis;
  }
  v15.refToThis.ptr_ = v4;
  if ( v4 )
  {
    v8 = v4->refCount_.rawValue;
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != v5 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&v4->refCount_, v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_16;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v8 + 16));
LABEL_16:
    v4 = (CPenWorkspaceExperienceManager *)refToThis;
  }
  handler._apartment = Any;
  handler._options = 128;
  handler._dwThreadId = 0;
  v10 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_fec49be35c2f1b51bb495eae0eccead2___(
          &handler,
          v3,
          a3,
          &v15);
  if ( v4 )
  {
    v15.refToThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<INotesManagerCallback,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  }
  if ( v10 >= 0 )
    v10 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x848u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v10);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<INotesManagerCallback,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  return (unsigned int)v10;
}

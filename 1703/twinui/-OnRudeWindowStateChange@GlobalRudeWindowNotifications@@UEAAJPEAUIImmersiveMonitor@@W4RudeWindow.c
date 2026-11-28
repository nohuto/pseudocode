/*
 * XREFs of ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800D15F0
 * Callers:
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x1800D0820 (-RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_398fb67699395cd942e813120536bcb8___ @ 0x1800F4B9C (Windows--Internal--ComTaskPool--WrapWithTask__lambda_398fb67699395cd942e813120536bcb8___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GlobalRudeWindowNotifications::OnRudeWindowStateChange(
        GlobalRudeWindowNotifications *this,
        IImmersiveMonitor *monitor,
        RudeWindowStateChangeFlags flags,
        HWND__ *activeWindow)
{
  HRESULT CallbackArray; // eax
  HRESULT v9; // ebx
  unsigned int celemCapacity; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v11; // rax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> marshallableMonitor; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> v16; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+90h] [rbp+20h] BYREF

  v15 = -2LL;
  listeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)&this->gap28, &listeners.ptr_);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x35u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      CallbackArray);
  }
  else
  {
    marshallableMonitor.ptr_ = monitor;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&marshallableMonitor);
    v16.listeners = listeners;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v16.listeners);
    v16.marshallableMonitor.ptr_ = monitor;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v16.marshallableMonitor);
    v16.flags = flags;
    v16.activeWindow = activeWindow;
    celemCapacity = this->m_eventListeners._rgspCallbacks._celemCapacity;
    v11 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_398fb67699395cd942e813120536bcb8___(&result, &v16);
    v9 = Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, celemCapacity, 0, v11->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v16.marshallableMonitor);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16.listeners);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3Du,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
        v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&marshallableMonitor);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  return (unsigned int)v9;
}

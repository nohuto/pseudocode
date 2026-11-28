/*
 * XREFs of ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x1800D23C0
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1800D21AC (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetActive@ForegroundStaging@@QEAAJXZ @ 0x1800D03B4 (-SetActive@ForegroundStaging@@QEAAJXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___ @ 0x1800D2DE0 (shell--TaskScheduler--AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::QueueTask(
        CMultitaskingViewServiceProvider *this,
        IMultitaskingViewTaskCallback *pCallback,
        MultitaskingViewTaskOptions options)
{
  unsigned __int8 v4; // bl
  unsigned __int64 v6; // r14
  HRESULT CurrentApartmentId; // edi
  int v8; // ebx
  HWND ForegroundWindow; // rax
  HRESULT v10; // eax
  HRESULT v11; // ebx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  HRESULT v13; // eax
  CMarshaledInterface::CMarshalStream *v14; // rcx
  HRESULT v15; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-59h] BYREF
  CMarshaledInterface spMTVManagerMarshaled; // [rsp+28h] [rbp-51h] BYREF
  CMarshaledInterface spMTVTaskCallbackMarshaled; // [rsp+30h] [rbp-49h] BYREF
  IUnknown *arg2; // [rsp+38h] [rbp-41h] BYREF
  CMarshaledInterface v21; // [rsp+40h] [rbp-39h] BYREF
  tagGUITHREADINFO pgui; // [rsp+50h] [rbp-29h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = options;
  v6 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1> & -(__int64)(this != (CMultitaskingViewServiceProvider *)72);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&dwProcessId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_34;
  if ( dwProcessId != *(_DWORD *)(v6 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  else
LABEL_34:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IMultitaskingViewServiceProvider,IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil> >,1,0>::IMultitaskingViewServiceProvider::IUnknown::__vftable )
  {
    if ( (v4 & 3) == 0 )
      goto LABEL_14;
    if ( (v8 = (v4 >> 1) & 1, (ForegroundWindow = GetForegroundWindow()) != 0LL)
      && GetWindowThreadProcessId(ForegroundWindow, &dwProcessId)
      && dwProcessId == GetCurrentProcessId()
      && !(_BYTE)v8
      || (v10 = ForegroundStaging::SetActive((ForegroundStaging *)&this->_spMTVGestureHandler), v11 = v10, v10 >= 0) )
    {
      pgui.cbSize = 72;
      memset_0(&pgui.flags, 0, 0x44uLL);
      if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
        SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1ACu,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        v10);
    }
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC0u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        v11);
    }
    else
    {
LABEL_14:
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spMTVTaskCallbackMarshaled);
      dwProcessId = 2;
      arg2 = pCallback;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spMTVTaskCallbackMarshaled);
      ptr = spMTVTaskCallbackMarshaled._spMarshal.ptr_;
      if ( spMTVTaskCallbackMarshaled._spMarshal.ptr_ )
      {
        spMTVTaskCallbackMarshaled._spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              &spMTVTaskCallbackMarshaled._spMarshal.ptr_,
              &GUID_0d1b8579_c52e_4207_89b3_9726ce949410,
              &arg2,
              (MARSHAL_KIND *)&dwProcessId);
      v11 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xC6u,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          v13);
      }
      else
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spMTVManagerMarshaled);
        arg2 = (IUnknown *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IMultitaskingViewServiceProvider,IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil> >,1,0>::IMultitaskingViewServiceProvider::IUnknown::__vftable;
        dwProcessId = 2;
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spMTVManagerMarshaled);
        v14 = spMTVManagerMarshaled._spMarshal.ptr_;
        if ( spMTVManagerMarshaled._spMarshal.ptr_ )
        {
          spMTVManagerMarshaled._spMarshal.ptr_ = 0LL;
          v14->Release(v14);
        }
        v15 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &spMTVManagerMarshaled._spMarshal.ptr_,
                &GUID_537b455d_1240_433b_82af_10929138b8be,
                &arg2,
                (MARSHAL_KIND *)&dwProcessId);
        v11 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0xC8u,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
            v15);
        }
        else
        {
          CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&arg2, &spMTVTaskCallbackMarshaled);
          CMarshaledInterface::CMarshaledInterface(&v21, &spMTVManagerMarshaled);
          shell::TaskScheduler::AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___((const CMultitaskingViewServiceProvider::QueueTask::__l2::<lambda_1b237cfa226cb7a358646b393456f6b8> *)this->_spMTVHotKeyHandler.ptr_);
          CMarshaledInterface::~CMarshaledInterface(&v21);
          CMarshaledInterface::~CMarshaledInterface((CMarshaledInterface *)&arg2);
          v11 = 0;
        }
        CMarshaledInterface::~CMarshaledInterface(&spMTVManagerMarshaled);
      }
      CMarshaledInterface::~CMarshaledInterface(&spMTVTaskCallbackMarshaled);
    }
  }
  else
  {
    v11 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBCu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      -2147019873);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return (unsigned int)v11;
}

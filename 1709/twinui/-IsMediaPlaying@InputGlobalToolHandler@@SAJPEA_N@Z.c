/*
 * XREFs of ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x1802A5918
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029F928 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputGlobalToolHandler::IsMediaPlaying(bool *isPlaying)
{
  int Instance; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  unsigned __int64 v5; // rbx
  HRESULT v6; // eax
  INowPlayingSessionManager *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  MediaPlaybackRepeatMode repeatMode; // ecx
  Microsoft::WRL::ComPtr<INowPlayingSession> session; // [rsp+38h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> sessionManager; // [rsp+40h] [rbp-1h] BYREF
  unsigned __int64 count; // [rsp+48h] [rbp+7h] BYREF
  __int64 v15; // [rsp+50h] [rbp+Fh] BYREF
  MediaPlaybackInfo info; // [rsp+58h] [rbp+17h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  *(_QWORD *)&info.propsValid = -2LL;
  *isPlaying = 0;
  count = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&count);
  Instance = CoCreateInstance(
               &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
               0LL,
               4u,
               &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
               (LPVOID *)&count);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    Instance = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *))(*(_QWORD *)count + 24LL))(count, &v15);
    v3 = Instance;
    if ( Instance < 0 )
    {
      v4 = 707;
      goto LABEL_5;
    }
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialglobaltools.cpp",
      "na",
      0x2C5u,
      "IsMediaPlaying: count=%d",
      v15);
    if ( v15 )
    {
      sessionManager.ptr_ = 0LL;
      v5 = count;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionManager);
      v6 = (*(__int64 (__fastcall **)(unsigned __int64, Microsoft::WRL::ComPtr<INowPlayingSessionManager> *))(*(_QWORD *)v5 + 32LL))(
             v5,
             &sessionManager);
      v3 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2CAu,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v6);
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionManager);
        goto LABEL_19;
      }
      session.ptr_ = 0LL;
      ptr = sessionManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&session);
      v8 = ptr->Refresh(ptr, (HWND__ *)&session);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 717;
LABEL_13:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v9,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&session);
        goto LABEL_14;
      }
      memset_0(&info.playbackState, 0, sizeof(MediaPlaybackInfo));
      v8 = session.ptr_->get_SessionType(session.ptr_, (NowPlayingSessionType *)&info.playbackState);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 720;
        goto LABEL_13;
      }
      repeatMode = info.repeatMode;
      if ( (unsigned int)(info.repeatMode - 5) <= 1 )
        *isPlaying = 1;
      InputDial::InputDialTraceProvider::Info(
        (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inp"
                                                                        "utdialglobaltools.cpp",
        "na",
        0x2D8u,
        "IsMediaPlaying: state=%d, isPlaying=%d",
        repeatMode,
        *isPlaying);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&session);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionManager);
    }
    v3 = 0;
    goto LABEL_19;
  }
  v4 = 703;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    Instance);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&count);
  return v3;
}

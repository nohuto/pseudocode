/*
 * XREFs of ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x18001DF7C
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001B800 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputGlobalToolHandler::IsMediaPlaying(bool *isPlaying)
{
  int Instance; // eax
  unsigned int v3; // ebx
  unsigned int v5; // edx
  unsigned __int64 v6; // rbx
  HRESULT v7; // eax
  INowPlayingSessionManager *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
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
  if ( Instance < 0 )
  {
    v5 = 695;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      Instance);
    goto LABEL_5;
  }
  v15 = 0LL;
  Instance = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *))(*(_QWORD *)count + 24LL))(count, &v15);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v5 = 699;
    goto LABEL_8;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x2BDu,
    "IsMediaPlaying: count=%d",
    v15);
  if ( v15 )
  {
    sessionManager.ptr_ = 0LL;
    v6 = count;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionManager);
    v7 = (*(__int64 (__fastcall **)(unsigned __int64, Microsoft::WRL::ComPtr<INowPlayingSessionManager> *))(*(_QWORD *)v6 + 32LL))(
           v6,
           &sessionManager);
    v3 = v7;
    if ( v7 >= 0 )
    {
      session.ptr_ = 0LL;
      ptr = sessionManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&session);
      v9 = ptr->Refresh(ptr, (HWND__ *)&session);
      v3 = v9;
      if ( v9 >= 0 )
      {
        memset_0(&info.playbackState, 0, sizeof(MediaPlaybackInfo));
        v9 = session.ptr_->get_SessionType(session.ptr_, (NowPlayingSessionType *)&info.playbackState);
        v3 = v9;
        if ( v9 >= 0 )
        {
          repeatMode = info.repeatMode;
          if ( (unsigned int)(info.repeatMode - 5) <= 1 )
            *isPlaying = 1;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            "na",
            0x2D0u,
            "IsMediaPlaying: state=%d, isPlaying=%d",
            repeatMode,
            *isPlaying);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&session);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionManager);
          goto LABEL_4;
        }
        v10 = 712;
      }
      else
      {
        v10 = 709;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&session);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2C2u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionManager);
    goto LABEL_5;
  }
LABEL_4:
  v3 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&count);
  return v3;
}

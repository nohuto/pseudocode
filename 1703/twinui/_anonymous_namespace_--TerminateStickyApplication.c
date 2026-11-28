/*
 * XREFs of _anonymous_namespace_::TerminateStickyApplication @ 0x18035C7B0
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18035D3BC (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1803416B0 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::TerminateStickyApplication(wchar_t *appName)
{
  int Instance; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  unsigned int v7; // edx
  IProcessLifetimeManagerControl *ptr; // rcx
  Microsoft::WRL::ComPtr<StubImmersiveApplication> stubApp; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceHost; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  wchar_t *arg1; // [rsp+70h] [rbp+20h] BYREF
  PLM_APPLICATION_STATE appState; // [rsp+78h] [rbp+28h] BYREF
  PLM_TASKCOMPLETION_CATEGORY_FLAGS flags; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IProcessLifetimeManagerControl> plmControl; // [rsp+88h] [rbp+38h] BYREF

  arg1 = appName;
  v12 = -2LL;
  serviceHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceHost);
  Instance = CoCreateInstance(
               &CLSID_ShellServiceHost,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&serviceHost.ptr_);
  v3 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x40Eu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      Instance);
    goto LABEL_17;
  }
  plmControl.ptr_ = 0LL;
  v4 = serviceHost.ptr_->QueryService(
         serviceHost.ptr_,
         (const _GUID *)&SID_ProcessLifetimeManagerControl,
         &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
         (void **)&plmControl);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x411u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4);
    goto LABEL_15;
  }
  appState = PAS_UNKNOWN;
  v5 = plmControl.ptr_->GetApplicationState(plmControl.ptr_, appName, &appState);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x414u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
  if ( (unsigned int)(appState - 4) > 1 )
  {
    stubApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stubApp);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
           &stubApp.ptr_,
           (const wchar_t **)&arg1);
    v3 = v6;
    if ( v6 < 0 )
    {
      v7 = 1050;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stubApp);
      goto LABEL_15;
    }
    flags = PT_TC_NONE;
    v6 = plmControl.ptr_->TerminateApplication(plmControl.ptr_, stubApp.ptr_, PTF_DEFERFORVISIBLEDEBOUNCE, &flags);
    v3 = v6;
    if ( v6 < 0 )
    {
      v7 = 1056;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stubApp);
  }
  v3 = 0;
LABEL_15:
  ptr = plmControl.ptr_;
  if ( plmControl.ptr_ )
  {
    plmControl.ptr_ = 0LL;
    ptr->Release(ptr);
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceHost);
  return v3;
}

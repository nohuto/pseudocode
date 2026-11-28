/*
 * XREFs of ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1802553E0
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1800A24A4 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x180255260 (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rdi
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *v4; // r15
  unsigned int LastError; // ebx
  IApplicationViewCollection *ptr; // rax
  __int64 v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // edx
  IImmersiveApplicationNotificationService *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  HRESULT v13; // eax
  HANDLE EventW; // rbx
  const char *v15; // r9
  char *obj; // rcx
  unsigned int v17; // edx
  char *v18; // rcx
  Microsoft::WRL::ComPtr<IEnterpriseChromeServiceProvider> enterpriseChromeService; // [rsp+20h] [rbp-10h] BYREF
  __int64 v21; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 *arg3; // [rsp+68h] [rbp+38h] BYREF
  CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA> initThreadData; // [rsp+70h] [rbp+40h]
  IUnknown *arg2; // [rsp+78h] [rbp+48h] BYREF

  v21 = -2LL;
  v2 = (__int64 *)operator new(0x20uLL, &std::nothrow);
  v3 = v2;
  arg3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x20uLL);
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3;
  initThreadData._obj = (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3;
  if ( !v3 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xAFu,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      -2147024882);
    goto LABEL_32;
  }
  ptr = this->m_viewCollection.ptr_;
  LODWORD(arg3) = 2;
  arg2 = ptr;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)v3);
  v7 = *v3;
  if ( *v3 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (CMarshaledInterface::CMarshalStream **)v3,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &arg2,
         (MARSHAL_KIND *)&arg3);
  LastError = v8;
  if ( v8 < 0 )
  {
    v9 = 177;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v8);
    goto LABEL_32;
  }
  v10 = this->m_immersiveAppNotificationService.ptr_;
  LODWORD(arg3) = 2;
  arg2 = v10;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)v3 + 2);
  v11 = v3[2];
  if ( v11 )
  {
    v3[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (CMarshaledInterface::CMarshalStream **)v3 + 2,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &arg2,
         (MARSHAL_KIND *)&arg3);
  LastError = v8;
  if ( v8 < 0 )
  {
    v9 = 178;
    goto LABEL_14;
  }
  enterpriseChromeService.ptr_ = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeServiceProvider,Microsoft::WRL::Details::Nil>,1,0>;
  if ( this != (EnterpriseChromeServiceProvider *)-64LL )
    this->AddRef(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
  LODWORD(arg3) = 2;
  arg2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeServiceProvider,Microsoft::WRL::Details::Nil>,1,0>;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)v3 + 1);
  v12 = v3[1];
  if ( v12 )
  {
    v3[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          (CMarshaledInterface::CMarshalStream **)v3 + 1,
          &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
          &arg2,
          (MARSHAL_KIND *)&arg3);
  LastError = v13;
  if ( v13 >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    obj = (char *)this->m_eventShutdownThread._obj;
    this->m_eventShutdownThread._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
    this->m_eventShutdownThread._obj = EventW;
    if ( EventW )
    {
      v3[3] = (__int64)EventW;
      v4 = 0LL;
      initThreadData._obj = 0LL;
      if ( SHCreateThread(EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc, v3, 8u, 0LL) )
      {
        this->m_enterpriseChromeManagerThreadRunning = 1;
        LastError = 0;
        goto LABEL_31;
      }
      v18 = (char *)this->m_eventShutdownThread._obj;
      this->m_eventShutdownThread._obj = 0LL;
      if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v18);
      EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3);
      v17 = 193;
    }
    else
    {
      v17 = 184;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v17,
                  "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
                  v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB5u,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v13);
  }
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&enterpriseChromeService);
LABEL_32:
  initThreadData._obj = 0LL;
  if ( v4 )
    EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(v4);
  return LastError;
}

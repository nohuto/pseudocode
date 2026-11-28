/*
 * XREFs of ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x18005B2D8
 * Callers:
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1800ABA84 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WR.c)
 * Callees:
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18000F468 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@Vsrwlock@wil@@@std@@YA?AV?$shared_ptr@Vsrwlock@wil@@@0@XZ @ 0x1800515C0 (--$make_shared@Vsrwlock@wil@@@std@@YA-AV-$shared_ptr@Vsrwlock@wil@@@0@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180051B2C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180052CC0 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX.c)
 *     ?InternalRelease@?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@IEAAKXZ @ 0x180077D7C (-InternalRelease@-$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize(
        CGlobalRudeWindowManager *this,
        IAppLayoutItem *win32)
{
  Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *p_m_win32; // rbx
  std::shared_ptr<wil::srwlock> *v4; // rax
  RudeWindowWin32Functions *ptr; // rbx
  __int64 m_taskPoolContext; // rdx
  HRESULT (__fastcall *GlobalRudeWindowNotifications_CreateInstance)(IRudeWindowWin32Functions *, unsigned int, const _GUID *, void **); // rax
  HRESULT Instance; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> globalRudeWindowNotifications; // [rsp+30h] [rbp-78h] BYREF
  __int64 v13; // [rsp+38h] [rbp-70h]
  std::shared_ptr<wil::srwlock> result; // [rsp+40h] [rbp-68h] BYREF
  CImmersiveShellComponent::ISC_SERVICE services[2]; // [rsp+50h] [rbp-58h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v13 = -2LL;
  p_m_win32 = &this->m_win32;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(&this->m_win32, win32);
  try
  {
    v4 = std::make_shared<wil::srwlock>(&result);
    std::shared_ptr<wil::srwlock>::operator=(&this->m_lock, v4);
    if ( result._Rep )
      std::_Ref_count_base::_Decref(result._Rep);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x88u,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
  }
  globalRudeWindowNotifications.ptr_ = 0LL;
  ptr = (RudeWindowWin32Functions *)p_m_win32->ptr_;
  Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease(&globalRudeWindowNotifications);
  m_taskPoolContext = this->m_taskPoolContext;
  GlobalRudeWindowNotifications_CreateInstance = ptr->GlobalRudeWindowNotifications_CreateInstance;
  if ( (char *)GlobalRudeWindowNotifications_CreateInstance == (char *)RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance )
    Instance = RudeWindowWin32Functions::GlobalRudeWindowNotifications_CreateInstance(
                 ptr,
                 m_taskPoolContext,
                 &GUID_a240bbbd_d294_480c_8d38_3786056363f1,
                 (void **)&globalRudeWindowNotifications.ptr_);
  else
    Instance = GlobalRudeWindowNotifications_CreateInstance(
                 ptr,
                 m_taskPoolContext,
                 &GUID_a240bbbd_d294_480c_8d38_3786056363f1,
                 (void **)&globalRudeWindowNotifications.ptr_);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Bu,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Instance);
  }
  else
  {
    services[0].guidService = IID_IGlobalRudeWindowManager;
    services[0].punk = 0LL;
    *(_QWORD *)&services[0].dwCookie = 0LL;
    services[1].guidService = IID_IGlobalRudeWindowNotificationService;
    services[1].punk = globalRudeWindowNotifications.ptr_;
    *(_QWORD *)&services[1].dwCookie = 0LL;
    v10 = CImmersiveShellComponent::RegisterServiceInformation(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
            services,
            2u);
    v9 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x92u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v10);
  }
  Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease(&globalRudeWindowNotifications);
  return v9;
}

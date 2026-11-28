/*
 * XREFs of ?RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ @ 0x18008C780
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AB88C (--$MakeAndInitialize@VCMultitaskingViewServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18008C530 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x180095CE0 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?Initialize@ForegroundStaging@@QEAAJXZ @ 0x1800A79F4 (-Initialize@ForegroundStaging@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::RuntimeClassInitialize(CMultitaskingViewServiceProvider *this)
{
  const _GUID *v2; // rdx
  HRESULT inited; // edi
  IMultitaskingViewGestureHandler *ptr; // rax
  IMultitaskingViewVisibilityService *v5; // rax
  IApplicationViewIconLoader *v6; // rax
  unsigned int v7; // edx
  unsigned int v8; // r8d
  HRESULT Instance; // eax
  unsigned int v10; // ebx
  unsigned int v12; // edx
  CImmersiveShellComponent::ISC_SERVICE s_rgServices[6]; // [rsp+20h] [rbp-79h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  inited = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  if ( inited < 0 )
  {
    v12 = 97;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      inited);
    return (unsigned int)inited;
  }
  inited = CMultitaskingViewServiceProvider::_InitChildServices(this, v2);
  if ( inited < 0 )
  {
    v12 = 99;
    goto LABEL_10;
  }
  s_rgServices[0].punk = 0LL;
  *(_QWORD *)&s_rgServices[0].dwCookie = 0LL;
  s_rgServices[1].punk = this->_spAllUpViewService.ptr_;
  *(_QWORD *)&s_rgServices[1].dwCookie = 0LL;
  s_rgServices[2].punk = this->_spPPIAllUpViewService.ptr_;
  *(_QWORD *)&s_rgServices[2].dwCookie = 0LL;
  ptr = this->_spMTVGestureHandler.ptr_;
  s_rgServices[0].guidService = *(_GUID *)&SID_MultitaskingViewServiceProvider.Revision;
  s_rgServices[3].punk = ptr;
  *(_QWORD *)&s_rgServices[3].dwCookie = 0LL;
  v5 = this->_spMTVVisibilityService.ptr_;
  s_rgServices[1].guidService = *(_GUID *)&SID_AllUpView.Revision;
  s_rgServices[4].punk = v5;
  *(_QWORD *)&s_rgServices[4].dwCookie = 0LL;
  v6 = this->_spIconLoader.ptr_;
  s_rgServices[2].guidService = *(_GUID *)&SID_PPIAllUpView.Revision;
  s_rgServices[5].punk = v6;
  *(_QWORD *)&s_rgServices[5].dwCookie = 0LL;
  s_rgServices[3].guidService = *(_GUID *)&SID_MultitaskingViewGestureHandler.Revision;
  s_rgServices[4].guidService = *(_GUID *)&SID_MultitaskingViewVisibilityService.Revision;
  s_rgServices[5].guidService = *(_GUID *)&SID_ApplicationViewIconLoaderService.Revision;
  inited = CImmersiveShellComponent::RegisterServiceInformation(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
             (__int64)s_rgServices,
             6uLL);
  if ( inited < 0 )
  {
    v12 = 113;
    goto LABEL_10;
  }
  inited = ForegroundStaging::Initialize(&this->_foregroundStaging);
  if ( inited < 0 )
  {
    v12 = 116;
    goto LABEL_10;
  }
  Instance = shell::TaskScheduler::CreateInstance(&TOID_MultitaskingViewTask, v7, v8, &this->_spTaskScheduler._obj);
  v10 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x7Au,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      Instance);
  return v10;
}

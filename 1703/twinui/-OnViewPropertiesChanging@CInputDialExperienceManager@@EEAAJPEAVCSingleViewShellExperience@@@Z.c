/*
 * XREFs of ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18029FEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1800477FC (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CA1C (--$Start@$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D7E4 (--1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::OnViewPropertiesChanging(
        CInputDialExperienceManager *this,
        CSingleViewShellExperience *sender,
        bool a3)
{
  int Width; // r14d
  int Height; // r15d
  IAgileReference *ptr; // rbx
  HRESULT v8; // eax
  unsigned int LastError; // ebx
  HMONITOR__ *v10; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  const char *v13; // r9
  int m_ptr; // eax
  unsigned int m_ptr_high; // ecx
  HRESULT v16; // edx
  int v17; // eax
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-D0h] BYREF
  HMONITOR__ *hImmersiveMonitor; // [rsp+40h] [rbp-C8h] BYREF
  HMONITOR hMonitor; // [rsp+48h] [rbp-C0h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-B8h] BYREF
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity activity; // [rsp+80h] [rbp-88h] BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  *(_QWORD *)&mi.cbSize = -2LL;
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::Start<>(
    (InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)&activity.m_callbackHolder,
    (__int64)sender,
    a3);
  Width = (int)sender->_desiredSize.Width;
  Height = (int)sender->_desiredSize.Height;
  if ( this->_viewExperience._isPriorityBoostedForLaunch )
  {
    hMonitor = 0LL;
    hImmersiveMonitor = 0LL;
    ptr = this->_viewExperience._agileUnboost.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hImmersiveMonitor);
    v8 = ((__int64 (__fastcall *)(IAgileReference *, SID *, GUID *, HMONITOR__ **))ptr->Resolve)(
           ptr,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &hImmersiveMonitor);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2F7u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v8);
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hImmersiveMonitor);
      goto LABEL_21;
    }
    spMonitorManager.ptr_ = 0LL;
    v10 = hImmersiveMonitor;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    v11 = (*(__int64 (__fastcall **)(HMONITOR__ *, _QWORD, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *))(*(_QWORD *)v10 + 72LL))(
            v10,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &spMonitorManager);
    LastError = v11;
    if ( v11 < 0 )
    {
      v12 = 761;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v11);
LABEL_11:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      goto LABEL_12;
    }
    v11 = ((__int64 (__fastcall *)(IImmersiveMonitorManager *, HMONITOR *))spMonitorManager.ptr_->GetAt)(
            spMonitorManager.ptr_,
            &hMonitor);
    LastError = v11;
    if ( v11 < 0 )
    {
      v12 = 762;
      goto LABEL_8;
    }
    mi.rcMonitor.top = 40;
    memset_0(&mi.rcMonitor.right, 0, 0x24uLL);
    if ( !GetMonitorInfoW(hMonitor, (LPMONITORINFO)&mi.rcMonitor.top) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x2FEu,
                    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                    v13);
      goto LABEL_11;
    }
    LODWORD(this->_viewExperience._launchPriorityUnboostTimer.m_ptr) = (mi.rcMonitor.right + mi.rcWork.left) / 2
                                                                     - Width / 2;
    HIDWORD(this->_viewExperience._launchPriorityUnboostTimer.m_ptr) = (mi.rcMonitor.bottom + mi.rcWork.top) / 2
                                                                     - Height / 2;
    this->_viewExperience._isPriorityBoostedForLaunch = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hImmersiveMonitor);
  }
  m_ptr = (int)this->_viewExperience._launchPriorityUnboostTimer.m_ptr;
  HIDWORD(this->_shellHookService.ptr_) = m_ptr;
  m_ptr_high = HIDWORD(this->_viewExperience._launchPriorityUnboostTimer.m_ptr);
  this->_shellHookCookie = m_ptr_high;
  *(_DWORD *)&this->_useScreenCenterPosition = Width + m_ptr;
  this->_currentUXPosition.x = m_ptr_high + Height;
  if ( !IsRectEmpty((const RECT *)&this->_currentUXPosition.y) )
  {
    v17 = (int)this->_serviceProvider.ptr_;
    if ( this->_currentUXPosition.x > v17 )
      this->_currentUXPosition.x = v17;
  }
  if ( sender->_viewWrapper.ptr_
    && (v18 = CSingleViewShellExperience::SetPosition(
                sender,
                (const tagRECT *)((char *)&this->_shellHookService.ptr_ + 4)),
        LastError = v18,
        v18 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x315u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v18);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v16);
    LastError = 0;
  }
LABEL_21:
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::~OnViewPropertiesChangingActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)&activity.m_callbackHolder);
  return LastError;
}

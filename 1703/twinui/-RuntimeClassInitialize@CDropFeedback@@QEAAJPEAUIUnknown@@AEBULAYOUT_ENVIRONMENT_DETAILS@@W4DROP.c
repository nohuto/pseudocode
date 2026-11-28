/*
 * XREFs of ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x18048E7F0
 * Callers:
 *     ??$MakeAndInitialize@VCDropFeedback@@V1@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedback@@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x18048DC4C (--$MakeAndInitialize@VCDropFeedback@@V1@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB78 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x18032BE20 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?_RegisterWindowClass@CDropFeedback@@AEAAXXZ @ 0x18048F508 (-_RegisterWindowClass@CDropFeedback@@AEAAXXZ.c)
 *     ?_SetThreadPriority@CDropFeedback@@AEAAX_N@Z @ 0x18048F58C (-_SetThreadPriority@CDropFeedback@@AEAAX_N@Z.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18049015C (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CDropFeedback::RuntimeClassInitialize(
        CDropFeedback *this,
        IUnknown *punkSite,
        const LAYOUT_ENVIRONMENT_DETAILS *layoutEnv,
        DROP_FEEDBACK_INIT_FLAGS dfif)
{
  const _GUID *v6; // rcx
  HRESULT Instance; // ebx
  unsigned int v8; // edx
  const _GUID *v9; // rcx
  CDropFeedback *v10; // rcx
  __int32 v11; // r13d
  HWND WindowInBand; // rax
  const char *v13; // r9
  HWND v14; // r12
  LONG_PTR WindowLongPtrW; // rax
  int top; // r9d
  int cy; // r14d
  int v19; // edi
  int left; // r8d
  HRESULT Service; // eax
  unsigned int v22; // edx
  ISwitchThumbnailDeviceManager *ptr; // rbx
  __int64 v24; // r9
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_spThumbnailFactory; // r12
  ISwitchThumbnailFactory *v26; // rbx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spThumbnailDesktop; // rdi
  _BOOL8 v28; // r8
  IDCompThumbnail *v29; // r15
  ISwitchThumbnailFactory *v30; // rdi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spThumbnailDimmingLayer; // r14
  ISwitchThumbnailFactory_vtbl *v32; // rbx
  DWORD SysColor; // eax
  __int64 v34; // rdx
  _BOOL8 v35; // r8
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager> spManager; // [rsp+78h] [rbp-1h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+7h]
  Geometry::CRect rcClient; // [rsp+88h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  this->_dfif = dfif;
  punk = punkSite;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFeedbackArray);
  Instance = CDropFeedbackList_CreateInstance(v6, (void **)&this->_spFeedbackArray.ptr_);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCachedFeedbackArray);
    Instance = CDropFeedbackList_CreateInstance(v9, (void **)&this->_spCachedFeedbackArray.ptr_);
    if ( Instance < 0 )
    {
      v8 = 107;
      goto LABEL_3;
    }
    CDropFeedback::_RegisterWindowClass(v10);
    v11 = this->_dfif & 8;
    WindowInBand = (HWND)CreateWindowInBand(
                           136315008LL,
                           L"ImmersiveDropFeedback",
                           pszStatus,
                           0x80000000LL,
                           0,
                           0,
                           0,
                           0,
                           0LL,
                           0LL,
                           &CLSID_OpenControlPanel,
                           this,
                           v11 != 0 ? 1 : 5);
    v14 = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x7Cu,
               "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
               v13);
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
      SetWindowLongPtrW(v14, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    this->_layoutEnv.rcWorkArea = layoutEnv->rcWorkArea;
    *(_OWORD *)&this->_layoutEnv.scaleFactor = *(_OWORD *)&layoutEnv->scaleFactor;
    *(_QWORD *)&this->_layoutEnv.rcMonitor.right = *(_QWORD *)&layoutEnv->rcMonitor.right;
    top = this->_layoutEnv.rcWorkArea.top;
    cy = this->_layoutEnv.rcWorkArea.bottom - top;
    v19 = this->_layoutEnv.rcWorkArea.right - this->_layoutEnv.rcWorkArea.left;
    left = this->_layoutEnv.rcWorkArea.left;
    if ( v11 )
      SetWindowPos(v14, 0LL, left, top, v19, cy, 0x14u);
    else
      SetWindowPos(v14, (HWND)1, left, top, v19, cy, 0x10u);
    CDropFeedback::_SetThreadPriority(this, 1);
    spManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spManager);
    Service = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_SwitchThumbnailDeviceManager,
                &GUID_00af9226_143e_415f_88ef_d9126949e967,
                (void **)&spManager.ptr_);
    Instance = Service;
    if ( Service >= 0 )
    {
      ptr = spManager.ptr_;
      Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->_spThumbnailFactory);
      Service = ptr->CreateFactoryForWindow(
                  ptr,
                  v14,
                  DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
                  &this->_spThumbnailFactory.ptr_);
      Instance = Service;
      if ( Service >= 0 )
      {
        p_spThumbnailFactory = &this->_spThumbnailFactory;
        LOBYTE(v24) = -1;
        this->_spThumbnailFactory.ptr_->SetBorderData(this->_spThumbnailFactory.ptr_, 4, 0xFFFFFFu, v24);
        rcClient.left = 0;
        rcClient.top = 0;
        v26 = this->_spThumbnailFactory.ptr_;
        rcClient.right = v19;
        rcClient.bottom = cy;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailRoot);
        Service = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, unsigned __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v26->CreateEmptyThumbnail)(
                    v26,
                    0LL,
                    __PAIR64__(cy, v19),
                    &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                    &this->_spThumbnailRoot);
        Instance = Service;
        if ( Service >= 0 )
        {
          this->_spThumbnailRoot.ptr_->SetRect(this->_spThumbnailRoot.ptr_, &rcClient, None, 0LL);
          if ( v11 )
          {
            v29 = 0LL;
          }
          else
          {
            p_spThumbnailDesktop = &this->_spThumbnailDesktop;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailDesktop);
            Service = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                        p_spThumbnailFactory->ptr_,
                        0LL,
                        &this->_layoutEnv.rcWorkArea,
                        0LL,
                        &this->_spThumbnailDesktop.ptr_);
            Instance = Service;
            if ( Service < 0 )
            {
              v22 = 170;
              goto LABEL_26;
            }
            p_spThumbnailDesktop->ptr_->SetRect(p_spThumbnailDesktop->ptr_, &rcClient, None, 0LL);
            LOBYTE(v28) = 1;
            p_spThumbnailDesktop->ptr_->SetZOrder(p_spThumbnailDesktop->ptr_, 0LL, v28);
            v29 = p_spThumbnailDesktop->ptr_;
          }
          v30 = p_spThumbnailFactory->ptr_;
          p_spThumbnailDimmingLayer = &this->_spThumbnailDimmingLayer;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailDimmingLayer);
          v32 = v30->__vftable;
          SysColor = GetSysColor(8);
          Service = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v32->CreateSolidColorThumbnail)(
                      v30,
                      0LL,
                      SysColor,
                      0x100000001LL,
                      &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                      &this->_spThumbnailDimmingLayer);
          Instance = Service;
          if ( Service >= 0 )
          {
            ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))p_spThumbnailDimmingLayer->ptr_->SetOpacity)(
              p_spThumbnailDimmingLayer->ptr_,
              v34,
              0LL,
              0LL);
            p_spThumbnailDimmingLayer->ptr_->SetRect(p_spThumbnailDimmingLayer->ptr_, &rcClient, None, 0LL);
            LOBYTE(v35) = 1;
            p_spThumbnailDimmingLayer->ptr_->SetZOrder(p_spThumbnailDimmingLayer->ptr_, v29, v35);
            Instance = this->SetSite(this, punk);
            goto LABEL_28;
          }
          v22 = 178;
        }
        else
        {
          v22 = 161;
        }
      }
      else
      {
        v22 = 155;
      }
    }
    else
    {
      v22 = 154;
    }
LABEL_26:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v22,
      "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
      Service);
LABEL_28:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spManager);
    return Instance;
  }
  v8 = 106;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
    Instance);
  return Instance;
}

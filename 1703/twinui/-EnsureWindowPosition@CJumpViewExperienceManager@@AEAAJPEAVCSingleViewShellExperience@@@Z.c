/*
 * XREFs of ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180266A00
 * Callers:
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802678F0 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180034BAC (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180034C00 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180034C28 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1800477FC (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4HorizontalAlignment@Xaml@UI@Windows@@W4VerticalAlignment@567@AEAU2@@Z @ 0x1802664E4 (-CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4HorizontalAlignment@.c)
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z @ 0x180267014 (-GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z.c)
 *     ?GetMonitorRect@CJumpViewExperienceManager@@CAJUtagPOINT@@AEAUtagRECT@@AEAI@Z @ 0x180267058 (-GetMonitorRect@CJumpViewExperienceManager@@CAJUtagPOINT@@AEAUtagRECT@@AEAI@Z.c)
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x180267128 (-GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z.c)
 *     ?ScaleByDPI@ExperienceManagerUtils@@YAXAEBUSize@Foundation@Windows@@HAEAH1@Z @ 0x18027EC4C (-ScaleByDPI@ExperienceManagerUtils@@YAXAEBUSize@Foundation@Windows@@HAEAH1@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=10
__int64 __fastcall CJumpViewExperienceManager::EnsureWindowPosition(
        CJumpViewExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT MonitorRect; // eax
  Microsoft::WRL::Details::Dummy v5; // r8
  int v6; // edi
  unsigned int v7; // edx
  Windows::Foundation::Point v8; // rbx
  __int64 v9; // rax
  tagPOINT v10; // rbx
  bool v11; // r8
  IInspectable *v12; // rcx
  HRESULT v13; // r9d
  unsigned int v14; // edx
  int v15; // eax
  RoVariant *v16; // rcx
  Windows::Foundation::Point v17; // rbx
  Microsoft::WRL::Details::Dummy v18; // r8
  __int64 v19; // rax
  IInspectable *pI; // rbx
  bool v21; // r8
  IInspectable_vtbl *v22; // rcx
  HRESULT v23; // r9d
  unsigned int v24; // edx
  int Int32; // eax
  Windows::UI::Xaml::HorizontalAlignment v26; // r15d
  Windows::Foundation::Point v27; // rbx
  Microsoft::WRL::Details::Dummy v28; // r8
  __int64 v29; // rax
  IInspectable *v30; // rbx
  bool v31; // r8
  IInspectable *v32; // rcx
  HRESULT v33; // r9d
  unsigned int v34; // edx
  int v35; // eax
  Windows::UI::Xaml::VerticalAlignment v36; // ebx
  RoVariant v37; // xmm6
  CSingleViewShellExperience *v38; // rdx
  RoVariant value; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-B0h]
  RoVariant v42; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Foundation::Point point; // [rsp+70h] [rbp-98h] BYREF
  tagPOINT desiredPoint; // [rsp+78h] [rbp-90h] BYREF
  tagPOINT p_hrState; // [rsp+80h] [rbp-88h]
  IInspectable *nDPI; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v47; // [rsp+90h] [rbp-78h] BYREF
  __int64 v48; // [rsp+98h] [rbp-70h]
  RoVariant rcUnused_8; // [rsp+A8h] [rbp-60h] OVERLAPPED BYREF
  tagRECT actualRect; // [rsp+C0h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v51; // [rsp+D8h] [rbp-30h] BYREF
  void *retaddr; // [rsp+140h] [rbp+38h]

  v48 = -2LL;
  if ( sender->_viewWrapper.ptr_ )
  {
    point = 0LL;
    MonitorRect = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                    &sender->_propertySet,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)&point);
    v6 = MonitorRect;
    if ( MonitorRect < 0 )
    {
      v7 = 637;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        MonitorRect);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&point);
      return (unsigned int)v6;
    }
    *(_QWORD *)&value._hrState = 0LL;
    LODWORD(v41) = 0;
    v8 = point;
    p_hrState = (tagPOINT)&value._hrState;
    nDPI = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&rcUnused_8,
      (const wchar_t **)&JumpViewExperienceEvents::Param_Position,
      v5);
    v6 = (*(__int64 (__fastcall **)(Windows::Foundation::Point, _QWORD, IInspectable **))(**(_QWORD **)&v8 + 48LL))(
           v8,
           *(_QWORD *)(v9 + 24),
           &nDPI);
    *(_QWORD *)&actualRect.left = 0LL;
    v10 = p_hrState;
    RoVariant::RoVariant(&v42, nDPI, v11);
    v12 = **(IInspectable ***)&v10;
    **(_QWORD **)&v10 = v42._pI;
    v42._pI = v12;
    LODWORD(v12) = *(_DWORD *)(*(_QWORD *)&v10 + 8LL);
    *(_DWORD *)(*(_QWORD *)&v10 + 8LL) = v42._hrState;
    v42._hrState = (int)v12;
    RoVariant::~RoVariant(&v42);
    if ( v6 < 0 )
    {
      v13 = v6;
      v14 = 640;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v13);
LABEL_10:
      v16 = (RoVariant *)&value._hrState;
LABEL_16:
      RoVariant::~RoVariant(v16);
      goto LABEL_32;
    }
    rcUnused_8._pI = *(IInspectable **)&value._hrState;
    rcUnused_8._hrState = v41;
    v15 = RoVariant::Accessor::GetPoint((RoVariant::Accessor *)&rcUnused_8, (Windows::Foundation::Point *)&desiredPoint);
    v6 = v15;
    if ( v15 < 0 )
    {
      v13 = v15;
      v14 = 643;
      goto LABEL_9;
    }
    p_hrState.x = (int)*(float *)&desiredPoint.x;
    p_hrState.y = (int)*(float *)&desiredPoint.y;
    RoVariant::~RoVariant((RoVariant *)&value._hrState);
    v42._pI = 0LL;
    v42._hrState = 0;
    v17 = point;
    rcUnused_8._pI = (IInspectable *)&v42;
    *(_QWORD *)&rcUnused_8._hrState = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v51,
      (const wchar_t **)&JumpViewExperienceEvents::Param_HorizontalAlign,
      v18);
    v6 = (*(__int64 (__fastcall **)(Windows::Foundation::Point, _QWORD, HRESULT *))(**(_QWORD **)&v17 + 48LL))(
           v17,
           *(_QWORD *)(v19 + 24),
           &rcUnused_8._hrState);
    v51.hstr_ = 0LL;
    pI = rcUnused_8._pI;
    RoVariant::RoVariant((RoVariant *)&value._hrState, *(IInspectable **)&rcUnused_8._hrState, v21);
    v22 = pI->__vftable;
    pI->__vftable = *(IInspectable_vtbl **)&value._hrState;
    *(_QWORD *)&value._hrState = v22;
    LODWORD(v22) = pI[1].__vftable;
    LODWORD(pI[1].__vftable) = v41;
    LODWORD(v41) = (_DWORD)v22;
    RoVariant::~RoVariant((RoVariant *)&value._hrState);
    if ( v6 < 0 )
    {
      v23 = v6;
      v24 = 652;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v24,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v23);
      v16 = &v42;
      goto LABEL_16;
    }
    rcUnused_8 = v42;
    Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&rcUnused_8, (int *)&value);
    v6 = Int32;
    if ( Int32 < 0 )
    {
      v23 = Int32;
      v24 = 655;
      goto LABEL_15;
    }
    v26 = (Windows::UI::Xaml::HorizontalAlignment)value._pI;
    RoVariant::~RoVariant(&v42);
    *(_QWORD *)&value._hrState = 0LL;
    LODWORD(v41) = 0;
    v27 = point;
    rcUnused_8._pI = (IInspectable *)&value._hrState;
    *(_QWORD *)&rcUnused_8._hrState = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v51,
      (const wchar_t **)&JumpViewExperienceEvents::Param_VerticalAlign,
      v28);
    v6 = (*(__int64 (__fastcall **)(Windows::Foundation::Point, _QWORD, HRESULT *))(**(_QWORD **)&v27 + 48LL))(
           v27,
           *(_QWORD *)(v29 + 24),
           &rcUnused_8._hrState);
    v51.hstr_ = 0LL;
    v30 = rcUnused_8._pI;
    RoVariant::RoVariant(&v42, *(IInspectable **)&rcUnused_8._hrState, v31);
    v32 = (IInspectable *)v30->__vftable;
    v30->__vftable = (IInspectable_vtbl *)v42._pI;
    v42._pI = v32;
    LODWORD(v32) = v30[1].__vftable;
    LODWORD(v30[1].__vftable) = v42._hrState;
    v42._hrState = (int)v32;
    RoVariant::~RoVariant(&v42);
    if ( v6 < 0 )
    {
      v33 = v6;
      v34 = 662;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v34,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v33);
      goto LABEL_10;
    }
    rcUnused_8._pI = *(IInspectable **)&value._hrState;
    rcUnused_8._hrState = v41;
    v35 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&rcUnused_8, (int *)&value);
    v6 = v35;
    if ( v35 < 0 )
    {
      v33 = v35;
      v34 = 665;
      goto LABEL_21;
    }
    v36 = (Windows::UI::Xaml::VerticalAlignment)value._pI;
    RoVariant::~RoVariant((RoVariant *)&value._hrState);
    MonitorRect = CJumpViewExperienceManager::GetMonitorRect(p_hrState, (tagRECT *)&rcUnused_8, &v47);
    v6 = MonitorRect;
    if ( MonitorRect < 0 )
    {
      v7 = 674;
      goto LABEL_4;
    }
    v37 = rcUnused_8;
    this->_clipRect = (tagRECT)rcUnused_8;
    ExperienceManagerUtils::ScaleByDPI(&sender->_desiredSize, v47, (int *)&value, (int *)&desiredPoint);
    if ( SLODWORD(value._pI) <= 0 || desiredPoint.x <= 0 )
    {
      v6 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2ACu,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        -2147024809);
      goto LABEL_32;
    }
    rcUnused_8 = v37;
    MonitorRect = CJumpViewExperienceManager::CalcWindowPosition(
                    (tagRECT *)&rcUnused_8,
                    p_hrState,
                    (int)value._pI,
                    desiredPoint.x,
                    v26,
                    v36,
                    (tagRECT *)&actualRect.right);
    v6 = MonitorRect;
    if ( MonitorRect < 0 )
    {
      v7 = 687;
      goto LABEL_4;
    }
    MonitorRect = CSingleViewShellExperience::SetPosition(sender, (const tagRECT *)&actualRect.right);
    v6 = MonitorRect;
    if ( MonitorRect < 0 )
    {
      v7 = 688;
      goto LABEL_4;
    }
    ExperienceManagerUtils::GetMonitorInformation(
      this->m_serviceProvider.ptr_,
      v38,
      (tagRECT *)&rcUnused_8,
      &this->_stuckPlace,
      &this->_isRTL,
      0LL,
      0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&point);
  }
  return 0LL;
}

/*
 * XREFs of ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802678F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180034BAC (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180034C00 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180034C28 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180196904 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180266A00 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CJumpViewExperienceManager::OnViewPropertiesChanging(
        CJumpViewExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT v4; // eax
  int v5; // edi
  unsigned int v6; // edx
  Microsoft::WRL::Details::Dummy v7; // r8
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > *ptr; // rbx
  __int64 v9; // rax
  IInspectable *pI; // rbx
  bool v11; // r8
  IInspectable *v12; // rcx
  HRESULT v13; // r9d
  unsigned int v14; // edx
  int String; // eax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > > p; // [rsp+28h] [rbp-29h] BYREF
  RoVariant::Accessor v18; // [rsp+30h] [rbp-21h] BYREF
  RoVariant v19; // [rsp+40h] [rbp-11h] BYREF
  RoVariant v20; // [rsp+50h] [rbp-1h] BYREF
  __int64 v21; // [rsp+60h] [rbp+Fh]
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+68h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = -2LL;
  p.ptr_ = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         &sender->_propertySet,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)&p);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = CJumpViewExperienceManager::EnsureWindowPosition((CJumpViewExperienceManager *)((char *)this - 64), sender);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 497;
      goto LABEL_5;
    }
    v19._pI = 0LL;
    v19._hrState = 0;
    ptr = p.ptr_;
    v18._pI = (IInspectable *)&v19;
    *(_QWORD *)&v18._hrState = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v22,
      (const wchar_t **)&JumpViewExperienceEvents::Param_Title,
      v7);
    v5 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > *, _QWORD, HRESULT *))ptr->ptr_[6].__vftable)(
           ptr,
           *(_QWORD *)(v9 + 24),
           &v18._hrState);
    v22.hstr_ = 0LL;
    pI = v18._pI;
    RoVariant::RoVariant(&v20, *(IInspectable **)&v18._hrState, v11);
    v12 = (IInspectable *)pI->__vftable;
    pI->__vftable = (IInspectable_vtbl *)v20._pI;
    v20._pI = v12;
    LODWORD(v12) = pI[1].__vftable;
    LODWORD(pI[1].__vftable) = v20._hrState;
    v20._hrState = (int)v12;
    RoVariant::~RoVariant(&v20);
    if ( v5 >= 0 )
    {
      if ( v19._pI
        && (WindowsDeleteString(*(HSTRING *)&this->m_viewExperience._isViewStateChanging),
            *(_QWORD *)&this->m_viewExperience._isViewStateChanging = 0LL,
            v18 = (RoVariant::Accessor)v19,
            String = RoVariant::Accessor::GetString(&v18, (HSTRING__ **)&this->m_viewExperience._isViewStateChanging),
            v5 = String,
            String < 0) )
      {
        v14 = 503;
      }
      else
      {
        if ( !HIBYTE(this->_showAnimation._id.Data2)
          || (HIBYTE(this->_showAnimation._id.Data2) = 0,
              String = CSingleViewShellExperience::Show(
                         (CSingleViewShellExperience *)&this->SingleViewShellExperienceEventHandler,
                         ShowPlaceMode),
              v5 = String,
              String >= 0) )
        {
          v5 = 0;
          goto LABEL_17;
        }
        v14 = 511;
      }
      v13 = String;
    }
    else
    {
      v13 = v5;
      v14 = 500;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      v13);
LABEL_17:
    RoVariant::~RoVariant(&v19);
    goto LABEL_18;
  }
  v6 = 481;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    v4);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
  return (unsigned int)v5;
}

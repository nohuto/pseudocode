/*
 * XREFs of ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z @ 0x1800188DC
 * Callers:
 *     ?UnDimStart@CStartExperienceManager@@UEAAJXZ @ 0x1800186D0 (-UnDimStart@CStartExperienceManager@@UEAAJXZ.c)
 *     ?DimStart@CStartExperienceManager@@UEAAJXZ @ 0x180018700 (-DimStart@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x180018CC0 (-OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180034D08 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStartExperienceManager::ReactivateHelper(
        CStartExperienceManager *this,
        const wchar_t *eventName,
        unsigned __int8 payload)
{
  HSTRING v3; // rbx
  signed int v7; // eax
  HRESULT v8; // ebx
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r8
  unsigned int v12; // esi
  unsigned int v13; // eax
  unsigned int v14; // r9d
  UINT32 v15; // edx
  signed int v16; // eax
  HRESULT (__fastcall *v17)(Windows::Foundation::IPropertyValueStatics *, unsigned __int8, IInspectable **); // r8
  HRESULT v18; // eax
  unsigned int v19; // eax
  UINT32 v20; // edx
  signed int v21; // eax
  IInspectable *ptr; // rcx
  Windows::Foundation::Collections::IPropertySet *v23; // rcx
  __int64 v25; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+40h] [rbp-40h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+48h] [rbp-38h] BYREF
  __int64 v28; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v28 = -2LL;
  valueSet.ptr_ = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(
         RuntimeClass_Windows_Foundation_Collections_ValueSet,
         0x27u,
         &hstringHeader,
         &string);
  if ( v7 < 0 )
  {
    RaiseException(v7, 1u, 0, 0LL);
    valueSet.ptr_ = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  else
  {
    v3 = string;
  }
  valueSet.ptr_ = 0LL;
  v8 = RoActivateInstance(v3, &helper);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v9 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v9 )
    {
      v8 = helper.m_propSetInsp.ptr_->QueryInterface(
             helper.m_propSetInsp.ptr_,
             &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             (void **)&valueSet);
      helper.m_propSetInsp.ptr_->Release(helper.m_propSetInsp.ptr_);
    }
    else
    {
      valueSet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)helper.m_propSetInsp.ptr_;
    }
  }
  string = 0LL;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3A1u,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v8);
  }
  else
  {
    helper.m_propSetInsp.ptr_ = valueSet.ptr_;
    if ( valueSet.ptr_ )
      valueSet.ptr_->AddRef(valueSet.ptr_);
    string = 0LL;
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( StartExperienceEvents::BoolParam[v11] );
    v12 = -1;
    if ( v11 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x180153468LL);
    }
    v13 = v11 + 1;
    v14 = -1;
    if ( (int)v11 + 1 >= (unsigned int)v11 )
      v14 = v11 + 1;
    if ( v13 < (unsigned int)v11 )
    {
      RaiseException(v13 < (unsigned int)v11 ? 0x80070216 : 0, 1u, 0, 0LL);
      JUMPOUT(0x1801533E7LL);
    }
    v15 = v14 - 1;
    if ( (unsigned int)v11 < v14 )
      v15 = v11;
    v16 = WindowsCreateStringReference(StartExperienceEvents::BoolParam, v15, &hstringHeader, &string);
    if ( v16 < 0 )
    {
      RaiseException(v16, 1u, 0, 0LL);
      JUMPOUT(0x1801533FALL);
    }
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(&helper, string, v17, payload);
    v8 = v18;
    string = 0LL;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3A3u,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        v18);
    }
    else
    {
      string = 0LL;
      do
        ++v10;
      while ( eventName[v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x180153452LL);
      }
      v19 = v10 + 1;
      if ( (int)v10 + 1 >= (unsigned int)v10 )
        v12 = v10 + 1;
      if ( v19 < (unsigned int)v10 )
      {
        RaiseException(v19 < (unsigned int)v10 ? 0x80070216 : 0, 1u, 0, 0LL);
        JUMPOUT(0x180153429LL);
      }
      v20 = v12 - 1;
      if ( (unsigned int)v10 < v12 )
        v20 = v10;
      v21 = WindowsCreateStringReference(eventName, v20, &hstringHeader, &string);
      if ( v21 < 0 )
      {
        RaiseException(v21, 1u, 0, 0LL);
        JUMPOUT(0x18015343CLL);
      }
      v8 = ExperienceManagerUtils::RaiseReactivatedEvent(
             this->_viewExperience._viewWrapper.ptr_,
             this->_viewExperience._reactivateCallingContext,
             this->_viewExperience._aumid.hstr_,
             this->_viewExperience._experience.hstr_,
             string,
             valueSet.ptr_,
             0LL);
      string = 0LL;
      if ( v8 >= 0 )
        v8 = 0;
    }
    ptr = helper.m_propSetInsp.ptr_;
    if ( helper.m_propSetInsp.ptr_ )
    {
      helper.m_propSetInsp.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  v23 = valueSet.ptr_;
  if ( valueSet.ptr_ )
  {
    valueSet.ptr_ = 0LL;
    v23->Release(v23);
  }
  return (unsigned int)v8;
}

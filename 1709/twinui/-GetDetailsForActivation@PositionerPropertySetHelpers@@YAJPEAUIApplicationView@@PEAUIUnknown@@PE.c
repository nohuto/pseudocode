/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@@Z @ 0x18007A68C
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004CDA0 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAM@Z1@Z @ 0x180099164 (--$_GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x1800992B0 (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        IApplicationView *propertySetUnk,
        IUnknown *viewModeUsage,
        IInspectable **sizeHint,
        IInspectable **__formal)
{
  __int64 result; // rax
  HRESULT v7; // eax
  unsigned int v8; // esi
  signed int v9; // eax
  HRESULT (__fastcall *v10)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  bool v11; // al
  IInspectable *ptr; // rcx
  signed int v13; // eax
  HRESULT (__fastcall *v14)(Windows::Foundation::IPropertyValue *, float *); // r8
  IInspectable *v15; // rcx
  signed int v16; // eax
  HRESULT (__fastcall *v17)(Windows::Foundation::IPropertyValue *, float *); // r8
  IInspectable *v18; // rcx
  Windows::Foundation::Collections::IPropertySet *v19; // rcx
  Windows::Internal::ShellHelpers::PropertySetHelper v20; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+28h] [rbp-48h] BYREF
  unsigned int name; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v23 = -2LL;
  LOBYTE(v20.m_propSetInsp.ptr_) = 0;
  HIDWORD(v20.m_propSetInsp.ptr_) = 0;
  if ( sizeHint )
    *sizeHint = v20.m_propSetInsp.ptr_;
  result = 0LL;
  v20.m_propSetInsp.ptr_ = 0LL;
  if ( __formal )
    *__formal = v20.m_propSetInsp.ptr_;
  if ( viewModeUsage )
  {
    propertySet.ptr_ = 0LL;
    v7 = viewModeUsage->QueryInterface(viewModeUsage, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, (void **)&propertySet);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xA8u, "shell\\inc\\positionerpropertysethelpers.h", v7);
      goto LABEL_27;
    }
    if ( sizeHint )
    {
      *(_BYTE *)sizeHint = 0;
      *((_DWORD *)sizeHint + 1) = 0;
      v20.m_propSetInsp.ptr_ = propertySet.ptr_;
      if ( propertySet.ptr_ )
        propertySet.ptr_->AddRef(propertySet.ptr_);
      string = 0LL;
      v9 = WindowsCreateStringReference(L"ViewModePreferences.ViewMode", 0x1Cu, &hstringHeader, &string);
      if ( v9 < 0 )
      {
        RaiseException(v9, 1u, 0, 0LL);
        JUMPOUT(0x180144799LL);
      }
      v11 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(&v20, string, v10, &name) >= 0;
      string = 0LL;
      if ( v11 )
      {
        *(_BYTE *)sizeHint = 1;
        *((_DWORD *)sizeHint + 1) = name;
      }
      ptr = v20.m_propSetInsp.ptr_;
      if ( v20.m_propSetInsp.ptr_ )
      {
        v20.m_propSetInsp.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    if ( __formal )
    {
      *(_DWORD *)__formal = 0;
      v20.m_propSetInsp.ptr_ = propertySet.ptr_;
      if ( propertySet.ptr_ )
        propertySet.ptr_->AddRef(propertySet.ptr_);
      string = 0LL;
      v13 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintWidth", 0x21u, &hstringHeader, &string);
      if ( v13 < 0 )
      {
        RaiseException(v13, 1u, 0, 0LL);
      }
      else
      {
        Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<float>(&v20, string, v14, (float *)__formal);
        string = 0LL;
        v15 = v20.m_propSetInsp.ptr_;
        if ( v20.m_propSetInsp.ptr_ )
        {
          v20.m_propSetInsp.ptr_ = 0LL;
          v15->Release(v15);
        }
        *((_DWORD *)__formal + 1) = 0;
        v20.m_propSetInsp.ptr_ = propertySet.ptr_;
        if ( propertySet.ptr_ )
          propertySet.ptr_->AddRef(propertySet.ptr_);
        string = 0LL;
        v16 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintHeight", 0x22u, &hstringHeader, &string);
        if ( v16 >= 0 )
        {
          Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<float>(&v20, string, v17, (float *)__formal + 1);
          string = 0LL;
          v18 = v20.m_propSetInsp.ptr_;
          if ( v20.m_propSetInsp.ptr_ )
          {
            v20.m_propSetInsp.ptr_ = 0LL;
            v18->Release(v18);
          }
          goto LABEL_26;
        }
      }
      RaiseException(v16, 1u, 0, 0LL);
      JUMPOUT(0x1801447CDLL);
    }
LABEL_26:
    v8 = 0;
LABEL_27:
    v19 = propertySet.ptr_;
    if ( propertySet.ptr_ )
    {
      propertySet.ptr_ = 0LL;
      v19->Release(v19);
    }
    return v8;
  }
  return result;
}

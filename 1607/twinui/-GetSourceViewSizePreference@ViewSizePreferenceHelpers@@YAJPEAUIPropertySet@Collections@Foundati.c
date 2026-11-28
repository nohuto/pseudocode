/*
 * XREFs of ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180102BFC
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180102D50 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180114464 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IApplicationViewCollection@@$BGA@AA @ 0x1801E17A0 (--_9IApplicationViewCollection@@$BGA@AA.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreference(
        ViewSizePreferenceHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3,
        HWND *a4)
{
  HSTRING v4; // rbx
  HRESULT v7; // eax
  int PropVal; // ebx
  int v9; // eax
  struct Windows::Foundation::IPropertyValue *v10; // rcx
  __int64 v11; // rdx
  ViewSizePreferenceHelpers *v12; // rcx
  __int64 v14; // rcx
  int v15; // eax
  struct Windows::Foundation::IPropertyValue *v16; // rcx
  struct Windows::Foundation::IPropertyValue *v17; // [rsp+20h] [rbp-50h] BYREF
  ViewSizePreferenceHelpers *v18; // [rsp+28h] [rbp-48h] BYREF
  int v19; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v21 = -2LL;
  *(_DWORD *)a2 = 0;
  *(_QWORD *)a3 = 0LL;
  v18 = this;
  if ( this )
    (*(void (__fastcall **)(ViewSizePreferenceHelpers *, struct Windows::Foundation::Collections::IPropertySet *, enum APPLICATION_VIEW_SIZE_PREFERENCE *, HWND *))(*(_QWORD *)this + 8LL))(
      this,
      a2,
      a3,
      a4);
  string = 0LL;
  v7 = WindowsCreateStringReference(L"ViewSizePreferences.SourceViewSizePreference", 0x2Cu, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    RaiseException(v7, 1u, 0, 0LL);
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    v4 = string;
    v17 = 0LL;
  }
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
              v4,
              &v17);
  if ( PropVal < 0 )
    goto LABEL_16;
  v9 =  IApplicationViewCollection::`vcall'{96,{flat}}(v17, &v19);
  PropVal = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v9);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    goto LABEL_10;
  }
  v10 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  PropVal = 0;
LABEL_10:
  string = 0LL;
  if ( PropVal < 0 )
  {
    v11 = 111LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"Shell\\inc\\ViewSizePreference_PropertySet.h",
      (const char *)(unsigned int)PropVal);
    goto LABEL_13;
  }
  string = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ViewSizePreferences.SourceWindow",
    0x21u,
    0x20u);
  v17 = 0LL;
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
              string,
              &v17);
  if ( PropVal < 0 )
    goto LABEL_22;
  v15 =  IApplicationViewCollection::`vcall'{96,{flat}}(v17, &v20);
  PropVal = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v15);
LABEL_22:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    goto LABEL_26;
  }
  v16 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  PropVal = 0;
LABEL_26:
  string = 0LL;
  if ( PropVal < 0 )
  {
    v11 = 112LL;
    goto LABEL_12;
  }
  *(_DWORD *)a2 = v19;
  *(_QWORD *)a3 = v20;
  PropVal = 0;
LABEL_13:
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)PropVal;
}

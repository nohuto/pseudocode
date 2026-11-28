/*
 * XREFs of ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x180030968
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___ @ 0x1800081B0 (ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___ @ 0x18002F0F0 (ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___ @ 0x18027D478 (ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x18000C820 (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall InsertExperienceIdAndSerialize(
        Windows::Storage::Streams::IBuffer *propertySet,
        ICallingProcessInfo *experienceId,
        Windows::Storage::Streams::IBuffer **ppSerializedProperties)
{
  Microsoft::WRL::Details::Dummy v6; // r8
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  __int64 v11; // rax
  __int64 v12; // rbx
  Microsoft::WRL::Details::Dummy v13; // r8
  __int64 v14; // rax
  IInspectable *v15; // r8
  HRESULT v16; // eax
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+28h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+30h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v19; // [rsp+38h] [rbp-19h] BYREF
  __int64 v20; // [rsp+40h] [rbp-11h]
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+68h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  v20 = -2LL;
  v19.ptr_ = experienceId;
  *ppSerializedProperties = 0LL;
  serializedProperties.ptr_ = propertySet;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((Microsoft::WRL::ComPtr<IInspectable> *)&serializedProperties);
  if ( experienceId
    && (Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const wchar_t *const *)&v19, v6),
        v12 = v11,
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &c_ExperienceIdPropertyKey, v13),
        v16 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&serializedProperties,
                *(HSTRING__ **)(v14 + 24),
                v15,
                *(HSTRING__ **)(v12 + 24)),
        v8 = v16,
        v21.hstr_ = 0LL,
        v22.hstr_ = 0LL,
        v16 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x46u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v16);
  }
  else
  {
    helper.m_propSetInsp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&helper);
    v7 = RoCreatePropertySetSerializer(&helper);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Au,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v7);
    }
    else
    {
      v19.ptr_ = 0LL;
      v9 = helper.m_propSetInsp.ptr_->__vftable[1].QueryInterface(
             helper.m_propSetInsp.ptr_,
             (const _GUID *)propertySet,
             (void **)ppSerializedProperties);
      v8 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Du,
          "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&helper);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&serializedProperties);
  return v8;
}

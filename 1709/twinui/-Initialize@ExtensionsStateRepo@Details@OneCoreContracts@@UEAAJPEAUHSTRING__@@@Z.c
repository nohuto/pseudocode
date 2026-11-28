/*
 * XREFs of ?Initialize@ExtensionsStateRepo@Details@OneCoreContracts@@UEAAJPEAUHSTRING__@@@Z @ 0x180211550
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionsStateRepo::Initialize(
        OneCoreContracts::Details::ExtensionsStateRepo *this,
        HSTRING extensionCategory)
{
  HRESULT ActivationFactory; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Windows::Internal::StateRepository::IPackageExtensionStatics *m_ptr; // rsi
  Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::PackageExtension *> *v8; // rcx
  PCWSTR StringRawBuffer; // rax
  unsigned int v10; // edx
  HRESULT v11; // r9d
  int v12; // eax
  unsigned int length; // [rsp+20h] [rbp-58h] BYREF
  wil::com_ptr_t<Windows::Internal::StateRepository::IPackageExtensionStatics,wil::err_returncode_policy> packageExtensionStatics; // [rsp+28h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  packageExtensionStatics.m_ptr = 0LL;
  v16.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    RuntimeClass_Windows_Internal_StateRepository_PackageExtension,
    0x32u,
    0x31u);
  ActivationFactory = RoGetActivationFactory(
                        v16.hstr_,
                        &GUID_d266abd9_46c7_426d_a49a_442c979a7020,
                        &packageExtensionStatics);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    m_ptr = packageExtensionStatics.m_ptr;
    v8 = this->packageExtensions.m_ptr;
    this->packageExtensions.m_ptr = 0LL;
    if ( v8 )
      v8->Release(v8);
    ActivationFactory = m_ptr->FindByCategory(m_ptr, extensionCategory, &this->packageExtensions.m_ptr);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(extensionCategory, &length);
      if ( length > 0x12 )
      {
        v12 = StringCchCopyW(this->category, 0x80uLL, StringRawBuffer + 17);
        v5 = v12;
        if ( v12 >= 0 )
          goto LABEL_13;
        v11 = v12;
        v10 = 298;
      }
      else
      {
        v5 = -2147467259;
        v10 = 296;
        v11 = -2147467259;
      }
      wil::details::in1diag3::Return_Hr(retaddr, v10, "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h", v11);
      goto LABEL_13;
    }
    v6 = 289;
  }
  else
  {
    v6 = 288;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
    ActivationFactory);
LABEL_13:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&packageExtensionStatics);
  return v5;
}

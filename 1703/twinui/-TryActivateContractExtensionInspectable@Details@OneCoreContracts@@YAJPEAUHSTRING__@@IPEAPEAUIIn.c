/*
 * XREFs of ?TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIInspectable@@@Z @ 0x18022EA0C
 * Callers:
 *     ??$TryActivateContractExtension@UIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@@OneCoreContracts@@YAJPEAUHSTRING__@@PEAPEAUIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@I@Z @ 0x18022D170 (--$TryActivateContractExtension@UIContactCardExperience@Internal@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@78@@Details@WRL@Microsoft@@YAJPEAPEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x18022CFF0 (--$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UIAct.c)
 *     ?IsUseStateRepoSet@Details@OneCoreContracts@@YA_NXZ @ 0x18022E608 (-IsUseStateRepoSet@Details@OneCoreContracts@@YA_NXZ.c)
 *     ?TryLookupContractExtension@Details@OneCoreContracts@@YAJPEAVExtensionsBase@12@PEAG_K@Z @ 0x18022ED20 (-TryLookupContractExtension@Details@OneCoreContracts@@YAJPEAVExtensionsBase@12@PEAG_K@Z.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x18044A478 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

__int64 __fastcall OneCoreContracts::Details::TryActivateContractExtensionInspectable(
        HSTRING__ *extensionCategory,
        unsigned int windowInstanceId,
        IInspectable **result)
{
  OneCoreContracts::Details::ExtensionsBase *v4; // rbx
  OneCoreContracts::Details::ExtensionsBase *v7; // rdi
  OneCoreContracts::Details::ExtensionsBase *v8; // rax
  HRESULT v9; // eax
  unsigned __int64 v10; // r8
  unsigned int v11; // edi
  unsigned int v12; // edx
  __int64 v13; // rax
  HRESULT ActivationFactory; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  unsigned int v17; // edx
  HRESULT v18; // eax
  Windows::Internal::ApplicationModel::WindowManagement::WindowId windowId; // [rsp+30h] [rbp-D0h] BYREF
  wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy> context; // [rsp+38h] [rbp-C8h] BYREF
  wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector,wil::err_returncode_policy> redirector; // [rsp+40h] [rbp-C0h] BYREF
  wil::com_ptr_t<IActivationFactory,wil::err_returncode_policy> factory; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t activatableClassId[128]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  *result = 0LL;
  v4 = 0LL;
  if ( OneCoreContracts::Details::IsUseStateRepoSet() )
  {
    v7 = (OneCoreContracts::Details::ExtensionsBase *)operator new(0x110uLL, &std::nothrow);
    if ( v7 )
    {
      v7->__vftable = (OneCoreContracts::Details::ExtensionsBase_vtbl *)OneCoreContracts::Details::ExtensionsStateRepo::`vftable';
      v7[1].__vftable = 0LL;
      LOWORD(v7[2].__vftable) = 0;
      memset_0((char *)&v7[2].__vftable + 2, 0, 0xFEuLL);
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v4 = v7;
      goto LABEL_12;
    }
  }
  else
  {
    v8 = (OneCoreContracts::Details::ExtensionsBase *)operator new(0x10uLL, &std::nothrow);
    if ( v8 )
    {
      v8->__vftable = (OneCoreContracts::Details::ExtensionsBase_vtbl *)OneCoreContracts::Details::ExtensionsRegistry::`vftable';
      v8[1].__vftable = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v4 = v8;
LABEL_12:
      v9 = v4->Initialize(v4, extensionCategory);
      v11 = v9;
      if ( v9 < 0 )
      {
        v12 = 450;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v12,
          "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
          v9);
        goto LABEL_38;
      }
      v9 = OneCoreContracts::Details::TryLookupContractExtension(v4, activatableClassId, v10);
      v11 = v9;
      if ( v9 < 0 )
      {
        v12 = 451;
        goto LABEL_16;
      }
      if ( activatableClassId[0] )
      {
        factory.m_ptr = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (wchar_t (*)[256])activatableClassId);
        ActivationFactory = RoGetActivationFactory(
                              *(_QWORD *)(v13 + 24),
                              &GUID_00000035_0000_0000_c000_000000000046,
                              &factory);
        v11 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1C7u,
            "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
            ActivationFactory);
LABEL_36:
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&factory);
          goto LABEL_38;
        }
        redirector.m_ptr = 0LL;
        v15 = factory.m_ptr->QueryInterface(
                factory.m_ptr,
                &GUID_da805a35_961f_4194_a4bb_e9e86347d589,
                (void **)&redirector);
        if ( v15 < 0 )
          wil::details::in1diag3::Return_Hr(retaddr, 0x15AEu, "internal\\sdk\\inc\\wil\\ResultMacros.h", v15);
        if ( redirector.m_ptr )
        {
          windowId.Value = windowInstanceId;
          context.m_ptr = 0LL;
          v16 = Microsoft::WRL::Details::MakeAndInitialize<OneCoreContracts::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
                  &context.m_ptr,
                  &windowId);
          v11 = v16;
          if ( v16 < 0 )
          {
            v17 = 463;
LABEL_29:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v17,
              "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
              v16);
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&context);
LABEL_35:
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&redirector);
            goto LABEL_36;
          }
          v16 = context.m_ptr->get_WindowId(context.m_ptr, &windowId);
          v11 = v16;
          if ( v16 < 0 )
          {
            v17 = 464;
            goto LABEL_29;
          }
          v16 = redirector.m_ptr->TryActivateInstance(redirector.m_ptr, extensionCategory, context.m_ptr, result);
          v11 = v16;
          if ( v16 < 0 )
          {
            v17 = 465;
            goto LABEL_29;
          }
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&context);
        }
        else
        {
          v18 = factory.m_ptr->ActivateInstance(factory.m_ptr, result);
          v11 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x1D5u,
              "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
              v18);
            goto LABEL_35;
          }
        }
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&redirector);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&factory);
      }
      v11 = 0;
      goto LABEL_38;
    }
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1C1u,
    "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
    -2147024882);
LABEL_38:
  if ( v4 )
    operator delete(v4);
  return v11;
}

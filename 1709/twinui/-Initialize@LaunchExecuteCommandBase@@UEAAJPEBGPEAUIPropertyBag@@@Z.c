/*
 * XREFs of ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18001A310
 * Callers:
 *     <none>
 * Callees:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18001A2C0 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchExecuteCommandBase::Initialize(
        LaunchExecuteCommandBase *this,
        wchar_t *commandName,
        IPropertyBag *propertyBag)
{
  int v3; // r12d
  HSTRING *v6; // rsi
  LaunchExecuteCommandBase *v7; // rcx
  int v8; // r14d
  const wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::Details::Dummy v10; // r8
  HRESULT v11; // eax
  int v12; // eax
  void *v13; // rcx
  __int64 result; // rax
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  unsigned int rawViewTarget; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+68h] [rbp+10h] BYREF

  strRef._pszStringData = commandName;
  v18 = -2LL;
  try
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Start);
    BYTE1(strRef._cchStringDataCapacity) = 1;
    (*(void (__fastcall **)(bool *, IPropertyBag *))(*(_QWORD *)&this[-1].m_isInvokePointSet + 8LL))(
      &this[-1].m_isInvokePointSet,
      propertyBag);
    v6 = (HSTRING *)&this->gap8;
    v8 = (int)retaddr;
    if ( LaunchExecuteCommandBase::TryReadStringWithSizeLimit(v7, propertyBag, L"ContractId", 0x64uLL) )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*v6, 0LL);
      v3 = -1;
      v8 = 2;
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"Windows.Protocol", -1, 1) == 2 )
      {
        LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IExecuteCommand::IUnknown::__vftable) = 1;
        goto LABEL_7;
      }
    }
    else
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147024809);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x65u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        -2147024809);
    }
    v15 = WindowsGetStringRawBuffer(*v6, 0LL);
    if ( CompareStringOrdinal(v15, v3, L"Windows.File", v3, 1) == v8 )
    {
      LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IExecuteCommand::IUnknown::__vftable) = 0;
    }
    else
    {
      v16 = WindowsGetStringRawBuffer(*v6, 0LL);
      if ( CompareStringOrdinal(v16, v3, L"Windows.AppUriHandler", v3, 1) != v8 )
        goto LABEL_21;
      LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IExecuteCommand::IUnknown::__vftable) = v8;
    }
LABEL_7:
    v11 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (Microsoft::WRL::Wrappers::HString *)&this->_spunkSite,
            &strRef,
            v10);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x79u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v11);
    }
    else
    {
      v12 = PSPropertyBag_ReadDWORD(propertyBag, L"DesiredInitialViewState", &rawViewTarget);
      v13 = retaddr;
      if ( v12 >= 0 )
      {
        HIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>::IExecuteCommand::IUnknown::__vftable) = rawViewTarget;
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Stop);
        return 0LL;
      }
    }
    wil::details::in1diag3::_Throw_Hr(
      v13,
      0x7Eu,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v12);
LABEL_21:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x76u,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      -2147024809);
    JUMPOUT(0x18014C6DDLL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x84u,
                           "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp");
  }
  return result;
}

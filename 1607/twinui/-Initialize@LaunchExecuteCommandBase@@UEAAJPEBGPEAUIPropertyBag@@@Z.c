/*
 * XREFs of ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802DCBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??$ScopeExit@V_lambda_57cab02eed10313f9b501e3d0d1da854_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_57cab02eed10313f9b501e3d0d1da854_@@@details@0@$$QEAV_lambda_57cab02eed10313f9b501e3d0d1da854_@@@Z @ 0x1801A486C (--$ScopeExit@V_lambda_57cab02eed10313f9b501e3d0d1da854_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_57cab.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180270D54 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1802DDF20 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall LaunchExecuteCommandBase::Initialize(
        LaunchExecuteCommandBase *this,
        const WCHAR *a2,
        struct IPropertyBag *a3)
{
  HSTRING *v5; // rsi
  LaunchExecuteCommandBase *v6; // rcx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  HRESULT v10; // eax
  HRESULT v11; // eax
  DWORD value; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const WCHAR *v16; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+20h] BYREF

  v16 = a2;
  v14 = -2LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AssociationLaunch_ServerInitialization_Start);
  wil::ScopeExit<_lambda_57cab02eed10313f9b501e3d0d1da854_>((__int64)&v17);
  (*(void (__fastcall **)(char *, struct IPropertyBag *))(*((_QWORD *)this - 6) + 8LL))((char *)this - 48, a3);
  v5 = (HSTRING *)((char *)this + 16);
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v6,
          a3,
          L"ContractId",
          0x64uLL,
          (LaunchExecuteCommandBase *)((char *)this + 16)) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x67,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)0x80070057LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*v5, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Windows.Protocol", -1, 1) == 2 )
  {
    *((_DWORD *)this + 8) = 1;
  }
  else
  {
    v8 = WindowsGetStringRawBuffer(*v5, 0LL);
    if ( CompareStringOrdinal(v8, -1, L"Windows.File", -1, 1) == 2 )
    {
      *((_DWORD *)this + 8) = 0;
    }
    else
    {
      v9 = WindowsGetStringRawBuffer(*v5, 0LL);
      if ( CompareStringOrdinal(v9, -1, L"Windows.AppUriHandler", -1, 1) != 2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x78,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)0x80070057LL);
        return v17;
      }
      *((_DWORD *)this + 8) = 2;
    }
  }
  v10 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          (HSTRING *)this + 3,
          &v16);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v10);
  v11 = PSPropertyBag_ReadDWORD(a3, L"DesiredInitialViewState", &value);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      (const char *)(unsigned int)v11);
  *((_DWORD *)this + 9) = value;
  if ( BYTE1(v17) )
  {
    BYTE1(v17) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AssociationLaunch_ServerInitialization_Stop);
  }
  return 0LL;
}

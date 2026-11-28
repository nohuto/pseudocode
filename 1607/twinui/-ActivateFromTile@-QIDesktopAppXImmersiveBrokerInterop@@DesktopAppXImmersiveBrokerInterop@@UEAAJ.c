/*
 * XREFs of ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1803009F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAPEBG@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@SA?AV01@AEAPEBG@Z @ 0x18030034C (--$Start@AEAPEBG@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@SA-AV01@AEAPEBG@Z.c)
 *     ??$WrapWithTask@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@Z @ 0x1803003D4 (--$WrapWithTask@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18030054C (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para_ea_18030054C.c)
 *     _lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::__lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_ @ 0x180300600 (_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_--__lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x180300628 (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x18030124C (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _ActivateFromTile__QIDesktopAppXImmersiveBrokerInterop__DesktopAppXImmersiveBrokerInterop__UEAAJPEBG00_Z(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rbx
  int v8; // eax
  const WCHAR *StringRawBuffer; // rax
  HRESULT v10; // eax
  int v11; // eax
  DWORD CurrentThreadId; // ebx
  __int64 *v13; // rax
  HRESULT v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  HSTRING string; // [rsp+30h] [rbp-2D8h] BYREF
  void *ppv; // [rsp+38h] [rbp-2D0h] BYREF
  SizeConversionViewInfo *v19; // [rsp+40h] [rbp-2C8h] BYREF
  char *v20; // [rsp+48h] [rbp-2C0h] BYREF
  __int64 v21[2]; // [rsp+50h] [rbp-2B8h] BYREF
  SizeConversionViewInfo *v22; // [rsp+60h] [rbp-2A8h] BYREF
  void **v23; // [rsp+68h] [rbp-2A0h] BYREF
  _BYTE v24[320]; // [rsp+1A0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v21[1] = -2LL;
  v20 = a2;
  try
  {
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::Start<unsigned short const * &>(
      (DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)v24,
      (const unsigned __int16 **)&v20);
    CreateAppLaunchUriFromComponents(v21, a2, a3, a4);
    v7 = v21[0];
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 48LL))(v7, &string);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x16,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v8);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v10 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x18,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v10);
    v19 = 0LL;
    v11 = CMarshaledInterface::Marshal(
            (__int64 *)&v19,
            (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (__int64)ppv,
            2);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v11);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v22, (const struct AgileGitPtr *)&v19);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v23,
      (__int64)v24);
    v23 = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    CurrentThreadId = GetCurrentThreadId();
    v13 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_>((__int64 *)&v20, &v22);
    v14 = Windows::Internal::ComTaskPool::RunTask(1u, 0x10u, CurrentThreadId, 0, *v13, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v20);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v14);
    lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::__lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_(&v22);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)v24);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x35,
                           (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
                           v15);
  }
  return result;
}

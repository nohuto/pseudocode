/*
 * XREFs of _lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::operator() @ 0x180300758
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180300EC0 (-Run@-$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802FE070 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18030020C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180300394 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180300CBC (-ContinueOnCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1805786E4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180578784 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1805787D8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x180578D08 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::operator()(SizeConversionViewInfo **this)
{
  __int64 *v2; // rdi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  void (__fastcall ***v6)(_QWORD, GUID *, _BYTE *); // rbx
  int v7; // eax
  const char *v8; // r9
  int v10; // [rsp+20h] [rbp-168h] BYREF
  __int64 v11; // [rsp+28h] [rbp-160h] BYREF
  IShellItem *psi[2]; // [rsp+30h] [rbp-158h] BYREF
  _BYTE v13[80]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v14[176]; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v15[48]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  psi[1] = (IShellItem *)-2LL;
  v2 = (__int64 *)(this + 1);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 1),
    (wil::ActivityThreadWatcher *)v13);
  try
  {
    psi[0] = 0LL;
    v3 = CMarshaledInterface::Unmarshal<IShellItem>(this, (void **)psi);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v3);
    CExecuteItem::CExecuteItem((CExecuteItem *)v14, psi[0]);
    v4 = CExecuteItem::SetAssociationOverride((CExecuteItem *)v14, 0x14u, L"Windows.PackagedApplicationCommand");
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v4);
    v11 = 0LL;
    v10 = 2;
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v11, &v10);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v5);
    if ( v11 )
      v6 = (void (__fastcall ***)(_QWORD, GUID *, _BYTE *))(v11 + 32);
    else
      v6 = 0LL;
    SafeRelease<IShellItemArray>(v15);
    if ( v6 )
      (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, v15);
    v7 = CExecuteItem::Execute((CExecuteItem *)v14);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v7);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)psi);
  }
  catch ( ... )
  {
    v10 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x33,
            (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
            v8);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
    return (unsigned int)v10;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
  return 0LL;
}

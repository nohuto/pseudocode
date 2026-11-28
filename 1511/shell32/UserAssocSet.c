/*
 * XREFs of UserAssocSet @ 0x18028EEA8
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x18028B2D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180294F6C (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180295D58 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     UserAssocSetWindowsDefault @ 0x1803E131C (UserAssocSetWindowsDefault.c)
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x18049E640 (-Delete@CFTAssocInfo@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180010B30 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ??0?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18006EE00 (--0-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B1404 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     IsBrowserExtension @ 0x1800D4210 (IsBrowserExtension.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18021FC04 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@Z @ 0x18028A304 (--$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@.c)
 *     ??1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ @ 0x18028A470 (--1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x18028AC54 (-Instance@DefaultAssocTelemetry@@KAPEAV1@XZ.c)
 *     ?SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z @ 0x18028C858 (-SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ @ 0x18028CA8C (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x18028E030 (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x18028E630 (CreatePerUserProtocolIdentifier.c)
 *     ClearUserChoice @ 0x18052B0AC (ClearUserChoice.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall UserAssocSet(int a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned __int16 *v4; // rdi
  bool v6; // si
  struct DefaultAssocTelemetry *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  HKEY *phkResult; // rax
  LPVOID v16; // rsi
  __int64 v17; // rbx
  _BYTE v19[32]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v23; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v24[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v25[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+2F8h]

  v20 = a2;
  v21 = (unsigned __int16 *)a3;
  v4 = (unsigned __int16 *)a3;
  v6 = IsFileExtension(a2);
  v7 = DefaultAssocTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v24,
    *((_QWORD *)v7 + 1),
    (__int64)"SetDefaultProgram");
  v24[0] = &DefaultAssocTelemetry::SetDefaultProgram::`vftable';
  DefaultAssocTelemetry::SetDefaultProgram::StartActivity((DefaultAssocTelemetry::SetDefaultProgram *)v24);
  if ( v6 && a1 == 1 )
  {
    v10 = StringCchPrintfW(v25, 260LL, L"Applications\\%s", v4);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 653LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\openwithcore.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_27;
    }
    v4 = v25;
    a1 = 2;
    v21 = v25;
  }
  if ( a1 )
  {
    if ( a1 == 2 )
    {
      v10 = _SetUserChoiceAndHash(a2, v4, 0);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 662LL;
        goto LABEL_13;
      }
      if ( !SHIsCurrentAccountDomainUser(v14, v13) )
      {
        v10 = _SetUserChoiceAndHash(a2, v4, 1);
        v11 = v10;
        if ( v10 < 0 )
        {
          v12 = 666LL;
          goto LABEL_13;
        }
      }
    }
  }
  else
  {
    ClearUserChoice(v9, a2);
  }
  if ( !v6 )
  {
    CMemString<CMemString_PolicyCoTaskMem>::CMemString<CMemString_PolicyCoTaskMem>(&v23);
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v23);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, phkResult) )
      CreatePerUserProtocolIdentifier((char *)a2);
    if ( a1 == 2 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(
             &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
             0LL,
             1u,
             &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
             &ppv) >= 0 )
      {
        v16 = ppv;
        v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v19, &v20);
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v16 + 56LL))(v16, *(_QWORD *)(v17 + 24));
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v23);
  }
  if ( a1 && IsBrowserExtension(a2) )
    SetShouldRestoreDefaultBrowserContractRegistration(1);
  LODWORD(ppv) = a1;
  DefaultAssocTelemetry::SetDefaultProgram::StopWithResult<unsigned long,unsigned short const * &,unsigned short const * &>(
    (DefaultAssocTelemetry::SetDefaultProgram *)v24,
    v8,
    (unsigned int *)&ppv,
    (const unsigned __int16 **)&v20,
    (const unsigned __int16 **)&v21);
  v11 = 0;
LABEL_27:
  DefaultAssocTelemetry::SetDefaultProgram::~SetDefaultProgram((DefaultAssocTelemetry::SetDefaultProgram *)v24);
  return v11;
}

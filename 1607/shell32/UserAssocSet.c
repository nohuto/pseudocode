/*
 * XREFs of UserAssocSet @ 0x1802F4E2C
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x1802F0510 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1802FB120 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1802FBF04 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     UserAssocSetWindowsDefault @ 0x180406244 (UserAssocSetWindowsDefault.c)
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x1804A8050 (-Delete@CFTAssocInfo@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180012DC4 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@Z @ 0x1802EEE24 (--$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802EEE90 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ @ 0x1802EF120 (--1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802EF5AC (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802F2200 (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x1802F4048 (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x1802F4748 (CreatePerUserProtocolIdentifier.c)
 */

__int64 __fastcall UserAssocSet(int a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r14
  bool v6; // r15
  __int64 v7; // rdx
  HKEY v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  HKEY *phkResult; // rax
  LPVOID v15; // rbx
  HSTRING_HEADER *v16; // rax
  HSTRING_HEADER v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v20; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v23[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v24[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+2F8h]

  v20 = a2;
  v3 = (unsigned __int16 *)a3;
  v19 = (unsigned __int16 *)a3;
  v6 = a2 && *a2 == 46;
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"SetDefaultProgram");
  v23[0] = &DefaultAssocTelemetry::SetDefaultProgram::`vftable';
  DefaultAssocTelemetry::SetDefaultProgram::StartActivity((DefaultAssocTelemetry::SetDefaultProgram *)v23);
  if ( v6 && a1 == 1 )
  {
    v9 = StringCchPrintfW(v24, 260LL, L"Applications\\%s", v3);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 688LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_29;
    }
    v3 = v24;
    a1 = 2;
    v19 = v24;
  }
  if ( a1 )
  {
    if ( a1 == 2 )
    {
      v9 = _SetUserChoiceAndHash(a2, v3, 0);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 697LL;
        goto LABEL_17;
      }
      if ( !SHIsCurrentAccountDomainUser(v13, v12) )
      {
        v9 = _SetUserChoiceAndHash(a2, v3, 1);
        v10 = v9;
        if ( v9 < 0 )
        {
          v11 = 701LL;
          goto LABEL_17;
        }
      }
    }
  }
  else
  {
    ClearUserChoice(v8, a2);
  }
  if ( !v6 )
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, phkResult) )
      CreatePerUserProtocolIdentifier((char *)a2);
    if ( a1 == 2 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(
             &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
             0LL,
             1u,
             &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
             &ppv) >= 0 )
      {
        v15 = ppv;
        v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&v20);
        (*(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)v15 + 56LL))(v15, v16[1].Reserved.Reserved1);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  LODWORD(ppv) = a1;
  DefaultAssocTelemetry::SetDefaultProgram::StopWithResult<unsigned long,unsigned short const * &,unsigned short const * &>(
    (DefaultAssocTelemetry::SetDefaultProgram *)v23,
    v7,
    (unsigned int *)&ppv,
    (const unsigned __int16 **)&v20,
    (const unsigned __int16 **)&v19);
  v10 = 0;
LABEL_29:
  DefaultAssocTelemetry::SetDefaultProgram::~SetDefaultProgram((DefaultAssocTelemetry::SetDefaultProgram *)v23);
  return v10;
}

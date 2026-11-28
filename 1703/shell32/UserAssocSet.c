/*
 * XREFs of UserAssocSet @ 0x18001F0CC
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18001EFAC (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180241900 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x18024B214 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x18024C2B4 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803738A8 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803739D8 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180375F0C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x180416820 (-Delete@CFTAssocInfo@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ @ 0x18001F1FC (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x18001F2D0 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ??1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ @ 0x18001F420 (--1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18001F650 (-SetStopResult@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001F694 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x18001FF1C (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18002129C (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x1800A6898 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180103B30 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802400B0 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x180244DD0 (CreatePerUserProtocolIdentifier.c)
 */

__int64 __fastcall UserAssocSet(int a1, unsigned __int16 *a2, unsigned __int16 *a3, unsigned int a4)
{
  bool v8; // r14
  HKEY v9; // rcx
  bool v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  const unsigned __int16 *v13; // r9
  const unsigned __int16 *v14; // r8
  unsigned int v15; // edx
  __int64 v17; // rdx
  LPVOID v18; // rbx
  __int64 v19; // rax
  int phkResult; // [rsp+20h] [rbp-E0h]
  _BYTE v21[32]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v22; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v25[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v26[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]

  v22 = a2;
  v8 = a2 && *a2 == 46;
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v25);
  v25[0] = &DefaultAssocTelemetry::SetDefaultProgram::`vftable';
  DefaultAssocTelemetry::SetDefaultProgram::StartActivity((DefaultAssocTelemetry::SetDefaultProgram *)v25);
  if ( v8 && a1 == 1 )
  {
    v11 = StringCchPrintfW(v26, 0x104uLL, L"Applications\\%s", a3);
    v12 = v11;
    if ( v11 < 0 )
    {
      v17 = 766LL;
      goto LABEL_23;
    }
    a3 = v26;
    a1 = 2;
  }
  if ( !a1 )
  {
    ClearUserChoice(v9, a2, v10);
    goto LABEL_12;
  }
  if ( a1 != 2 )
  {
LABEL_12:
    if ( !v8 )
    {
      hKey[0] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        hKey,
        0LL);
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, hKey) )
        CreatePerUserProtocolIdentifier(a2);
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
          v18 = ppv;
          v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v21, &v22);
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v18 + 56LL))(v18, *(_QWORD *)(v19 + 24));
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v25);
    if ( a1 )
    {
      v13 = a3;
      v14 = a2;
      v15 = a1;
    }
    else
    {
      v13 = 0LL;
      v14 = &pszPath;
      v15 = 0;
    }
    DefaultAssocTelemetry::SetDefaultProgram::Stop((DefaultAssocTelemetry::SetDefaultProgram *)v25, v15, v14, v13);
    goto LABEL_16;
  }
  if ( !(unsigned __int8)AreAppDefaultsRestricted(a2, a4) )
  {
    v11 = _SetUserChoiceAndHash(a2, a3, 0);
    v12 = v11;
    if ( v11 >= 0 )
    {
      if ( !SHIsCurrentAccountDomainUser() )
        _SetUserChoiceAndHash(a2, a3, 1);
      goto LABEL_12;
    }
    v17 = 776LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v11,
      phkResult);
    goto LABEL_17;
  }
LABEL_16:
  v12 = 0;
LABEL_17:
  DefaultAssocTelemetry::SetDefaultProgram::~SetDefaultProgram((DefaultAssocTelemetry::SetDefaultProgram *)v25);
  return v12;
}

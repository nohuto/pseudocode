/*
 * XREFs of ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180073D40
 * Callers:
 *     ?Initialize@CTopViewDescription@@QEAAJPEBG@Z @ 0x180073EF0 (-Initialize@CTopViewDescription@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x1801E0F2C (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 */

__int64 __fastcall CTopViewDescription::_InitializeColumnListWithEncryptionOwners(
        unsigned __int16 **this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  HRESULT v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  CTopViewDescription *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-50h] BYREF
  __int64 v27; // [rsp+28h] [rbp-48h] BYREF
  struct IPropertyDescriptionList *v28; // [rsp+30h] [rbp-40h] BYREF
  PWSTR value; // [rsp+38h] [rbp-38h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h]
  __int64 v31; // [rsp+48h] [rbp-28h]
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = CLSIDFromString(a2, &pclsid);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)&pclsid.Data1;
    v8 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
    if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
      v8 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
    if ( v8 )
    {
      v9 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Documents.Data1;
      if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Documents.Data1 )
        v9 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Documents.Data4;
      if ( v9 )
      {
        v10 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Pictures.Data1;
        if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Pictures.Data1 )
          v10 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Pictures.Data4;
        if ( v10 )
        {
          v12 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Music.Data1;
          if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Music.Data1 )
            v12 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Music.Data4;
          if ( v12 )
          {
            v13 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_Videos.Data1;
            if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_Videos.Data1 )
              v13 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_Videos.Data4;
            if ( v13 )
            {
              v14 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderGeneric.Data1;
              if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderGeneric.Data1 )
                v14 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderGeneric.Data4;
              if ( v14 )
              {
                v15 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderDocuments.Data1;
                if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderDocuments.Data1 )
                  v15 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderDocuments.Data4;
                if ( v15 )
                {
                  v16 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderPictures.Data1;
                  if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderPictures.Data1 )
                    v16 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderPictures.Data4;
                  if ( v16 )
                  {
                    v17 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderMusic.Data1;
                    if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderMusic.Data1 )
                      v17 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderMusic.Data4;
                    if ( v17 )
                    {
                      v7 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&FOLDERTYPEID_StorageProviderVideos.Data1;
                      if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&FOLDERTYPEID_StorageProviderVideos.Data1 )
                        v7 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)FOLDERTYPEID_StorageProviderVideos.Data4;
                      if ( v7 )
                        return 2147942487LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( !(unsigned int)EdpGetIsManaged(v7, *(_QWORD *)pclsid.Data4) )
      return 2147500037LL;
    value = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    v30 = -1LL;
    v31 = -1LL;
    v18 = PSPropertyBag_ReadStrAlloc(a3, L"ColumnList", &value);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x488,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\foldertypes.cpp",
        (const char *)(unsigned int)v18,
        v26);
LABEL_65:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
      return v6;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v19 = PSCreatePropertyDescriptionList(&GUID_1c943eb9_337c_46de_a85a_77942b039099, &v26);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 1163LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v20,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\foldertypes.cpp",
        (const char *)(unsigned int)v19,
        v26);
LABEL_64:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      goto LABEL_65;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, PWSTR))(*(_QWORD *)v26 + 32LL))(v26, value);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 1165LL;
      goto LABEL_50;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)v26 + 56LL))(
            v26,
            &PKEY_Security_EncryptionOwnersDisplay,
            16LL);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 1168LL;
      goto LABEL_50;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v21 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v26)(
            v26,
            &GUID_706db0c9_ebd7_4b5e_82cc_0fe1b932f455,
            &v27);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 1171LL;
LABEL_55:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v22,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\foldertypes.cpp",
        (const char *)(unsigned int)v21,
        v26);
LABEL_63:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      goto LABEL_64;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY **, __int64))(*(_QWORD *)v27 + 24LL))(
            v27,
            &off_180527230,
            2LL);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = 1174LL;
      goto LABEL_55;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    v23 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IPropertyDescriptionList **))v27)(
            v27,
            &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
            &v28);
    v6 = v23;
    if ( v23 >= 0 )
    {
      v23 = CTopViewDescription::_StringFromPropertyDescriptionList(v24, v28, this + 149);
      v6 = v23;
      if ( v23 >= 0 )
      {
        v6 = 0;
        goto LABEL_62;
      }
      v25 = 1180LL;
    }
    else
    {
      v25 = 1177LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v25,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\foldertypes.cpp",
      (const char *)(unsigned int)v23,
      v26);
LABEL_62:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    goto LABEL_63;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x46F,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\foldertypes.cpp",
    (const char *)(unsigned int)v5,
    v26);
  return v6;
}

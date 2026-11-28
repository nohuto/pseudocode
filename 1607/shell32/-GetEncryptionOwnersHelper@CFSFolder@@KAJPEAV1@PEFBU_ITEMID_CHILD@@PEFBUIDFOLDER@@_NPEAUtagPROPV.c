/*
 * XREFs of ?GetEncryptionOwnersHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEAUtagPROPVARIANT@@@Z @ 0x18043B0CC
 * Callers:
 *     ?GetEncryptionOwnersDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043B0B0 (-GetEncryptionOwnersDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVA.c)
 *     ?_GetEncryptionOwners@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043EED0 (-_GetEncryptionOwners@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x18018FA08 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18025BA5C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803D3F40 (-GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetEncryptionOwnersHelper(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        char a4,
        struct tagPROPVARIANT *a5)
{
  int v7; // eax
  unsigned int EncryptionIdentitiesForNetworkPath; // ebx
  __int64 v9; // rdx
  signed int v11; // eax
  struct tagPROPVARIANT *v12; // r8
  __int64 v13; // rax
  unsigned int KeyInfo; // eax
  bool v15; // bl
  __int64 v16; // r8
  DWORD v17; // eax
  PENCRYPTION_CERTIFICATE_HASH_LIST v18; // rax
  unsigned __int16 *v19; // rcx
  DWORD v20; // edi
  __int64 v21; // r14
  int inited; // eax
  __int64 v23; // rdx
  int v24; // eax
  PENCRYPTION_CERTIFICATE_HASH_LIST v25; // rcx
  int Status; // eax
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  PENCRYPTION_CERTIFICATE_HASH_LIST v30; // rax
  DWORD v31; // edi
  __int64 v32; // r14
  unsigned __int16 *v33; // [rsp+30h] [rbp-D0h] BYREF
  const struct _ITEMID_CHILD *v34; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v35[4]; // [rsp+40h] [rbp-C0h] BYREF
  PENCRYPTION_CERTIFICATE_HASH_LIST pUsers; // [rsp+48h] [rbp-B8h] BYREF
  EdpHelpers *v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  int v40; // [rsp+68h] [rbp-98h] BYREF
  int v41; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v34 = a2;
  *(_OWORD *)&a5->vt = 0uLL;
  a5->bstrblobVal.pData = 0LL;
  v7 = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
         (char *)a1 + 312,
         a2,
         pszPath,
         260LL);
  EncryptionIdentitiesForNetworkPath = v7;
  if ( v7 < 0 )
  {
    v9 = 8673LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
      (const char *)(unsigned int)v7);
    return EncryptionIdentitiesForNetworkPath;
  }
  if ( !PathIsNetworkPathW(pszPath) )
  {
    v13 = *((_QWORD *)a1 + 6);
    v40 = 0x2000;
    v7 = (*(__int64 (__fastcall **)(char *, __int64, const struct _ITEMID_CHILD **, int *))(v13 + 72))(
           (char *)a1 + 48,
           1LL,
           &v34,
           &v40);
    EncryptionIdentitiesForNetworkPath = v7;
    if ( v7 < 0 )
    {
      v9 = 8692LL;
      goto LABEL_3;
    }
    if ( (v40 & 0x2000) == 0 )
      return 0LL;
    pUsers = 0LL;
    KeyInfo = EfsClientGetKeyInfo(pszPath, 2LL, &pUsers);
    if ( KeyInfo )
    {
      EncryptionIdentitiesForNetworkPath = wil::details::in1diag3::Return_Win32(
                                             retaddr,
                                             (void *)0x2201,
                                             (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
                                             (const char *)KeyInfo);
      if ( pUsers )
        EfsClientFreeKeyInfo(pUsers);
      return EncryptionIdentitiesForNetworkPath;
    }
    v15 = (unsigned int)(*(_DWORD *)pUsers->pUsers - 5) > 1;
    EfsClientFreeKeyInfo(pUsers);
    pUsers = 0LL;
    if ( v15 )
    {
      v17 = QueryUsersOnEncryptedFile(pszPath, &pUsers);
      if ( v17 )
      {
        EncryptionIdentitiesForNetworkPath = wil::details::in1diag3::Return_Win32(
                                               retaddr,
                                               (void *)0x220A,
                                               (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
                                               (const char *)v17);
      }
      else
      {
        v18 = pUsers;
        v19 = 0LL;
        v37 = 0LL;
        v20 = 0;
        v38 = 0LL;
        v39 = 0LL;
        if ( pUsers->nCert_Hash )
        {
          v21 = 0LL;
          while ( 1 )
          {
            inited = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       &v37,
                       (__int64)v18->pUsers[v21]->lpDisplayInformation);
            EncryptionIdentitiesForNetworkPath = inited;
            if ( inited < 0 )
              break;
            *(_DWORD *)v35 = 59;
            inited = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                       &v37,
                       (char *)v35,
                       1uLL);
            EncryptionIdentitiesForNetworkPath = inited;
            if ( inited < 0 )
            {
              v23 = 8720LL;
              goto LABEL_28;
            }
            v18 = pUsers;
            ++v20;
            ++v21;
            if ( v20 >= pUsers->nCert_Hash )
            {
              v19 = (unsigned __int16 *)v37;
              goto LABEL_26;
            }
          }
          v23 = 8719LL;
        }
        else
        {
LABEL_26:
          inited = InitPropVariantFromStringEx(v19, 4127LL, a5);
          EncryptionIdentitiesForNetworkPath = inited;
          if ( inited >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
            if ( pUsers )
              FreeEncryptionCertificateHashList(pUsers);
            return 0LL;
          }
          v23 = 8722LL;
        }
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
          (const char *)(unsigned int)inited);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      }
      if ( pUsers )
        FreeEncryptionCertificateHashList(pUsers);
      return EncryptionIdentitiesForNetworkPath;
    }
    v24 = QueryIdentityProtectors(pszPath, &pUsers, v16);
    EncryptionIdentitiesForNetworkPath = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2217,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
        (const char *)(unsigned int)v24);
LABEL_57:
      v25 = pUsers;
LABEL_58:
      if ( v25 )
        FreeIdentityProtectorList(v25);
      return EncryptionIdentitiesForNetworkPath;
    }
    v25 = pUsers;
    if ( !pUsers->nCert_Hash )
    {
      EncryptionIdentitiesForNetworkPath = 0;
      goto LABEL_58;
    }
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    Status = EnterpriseDataGetStatus(pszPath, &v41);
    EncryptionIdentitiesForNetworkPath = Status;
    if ( Status >= 0 )
    {
      if ( !a4 || v41 != 2 )
        goto LABEL_48;
      EncryptionIdentitiesForNetworkPath = -2147023728;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC911u, v27, (const unsigned __int16 **)&v33, v35)
        || (EncryptionIdentitiesForNetworkPath = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                                   &v37,
                                                   (char *)v33,
                                                   v35[0]),
            (EncryptionIdentitiesForNetworkPath & 0x80000000) != 0) )
      {
        v29 = EncryptionIdentitiesForNetworkPath;
        v28 = 8744LL;
LABEL_56:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
          (const char *)v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        goto LABEL_57;
      }
      *(_DWORD *)v35 = 59;
      Status = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                 &v37,
                 (char *)v35,
                 1uLL);
      EncryptionIdentitiesForNetworkPath = Status;
      if ( Status < 0 )
      {
        v28 = 8745LL;
      }
      else
      {
LABEL_48:
        v30 = pUsers;
        v31 = 0;
        if ( pUsers->nCert_Hash )
        {
          v32 = 0LL;
          while ( 1 )
          {
            Status = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       &v37,
                       (__int64)v30->pUsers[v32]->pHash);
            EncryptionIdentitiesForNetworkPath = Status;
            if ( Status < 0 )
              break;
            *(_DWORD *)v35 = 59;
            Status = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                       &v37,
                       (char *)v35,
                       1uLL);
            EncryptionIdentitiesForNetworkPath = Status;
            if ( Status < 0 )
            {
              v28 = 8751LL;
              goto LABEL_55;
            }
            v30 = pUsers;
            ++v31;
            ++v32;
            if ( v31 >= pUsers->nCert_Hash )
              goto LABEL_53;
          }
          v28 = 8750LL;
        }
        else
        {
LABEL_53:
          Status = InitPropVariantFromStringEx((unsigned __int16 *)v37, 4127LL, a5);
          EncryptionIdentitiesForNetworkPath = Status;
          if ( Status >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
            if ( pUsers )
              FreeIdentityProtectorList(pUsers);
            return 0LL;
          }
          v28 = 8753LL;
        }
      }
    }
    else
    {
      v28 = 8740LL;
    }
LABEL_55:
    v29 = (unsigned int)Status;
    goto LABEL_56;
  }
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
  v38 = -1LL;
  v39 = -1LL;
  v11 = PathConvertToUNC(pszPath, (char **)&v37);
  EncryptionIdentitiesForNetworkPath = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21EC,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
      (const char *)(unsigned int)v11);
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    return EncryptionIdentitiesForNetworkPath;
  }
  EncryptionIdentitiesForNetworkPath = EdpHelpers::GetEncryptionIdentitiesForNetworkPath(
                                         (const WCHAR *)v37,
                                         &a5->vt,
                                         v12);
  if ( (EncryptionIdentitiesForNetworkPath & 0x80000000) != 0 )
    goto LABEL_9;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
  return 0LL;
}

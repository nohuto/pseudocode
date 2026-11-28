/*
 * XREFs of ?GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043A540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x18018FA08 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803D3F40 (-GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetEncryptionIdentitiesForUnencrypted@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1803D43CC (-GetEncryptionIdentitiesForUnencrypted@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18043A284 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetEncryptionIdentitiesForPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18043AE94 (-GetEncryptionIdentitiesForPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetAllowedEDPIdentities(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int EncryptionIdentitiesForPath; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int EncryptionIdentitiesForNetworkPath; // eax
  struct tagPROPVARIANT *v11; // r8
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 v14; // rdx
  struct tagPROPVARIANT *v15; // rdx
  __int64 v16; // rax
  struct tagPROPVARIANT *v17; // r8
  struct tagPROPVARIANT *v18; // rdx
  const struct _ITEMID_CHILD *v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  DWORD FileSystemFlags; // [rsp+4Ch] [rbp-B4h] BYREF
  EdpHelpers *v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+280h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  v19 = a2;
  *(_OWORD *)&a4->vt = 0uLL;
  a4->bstrblobVal.pData = 0LL;
  EncryptionIdentitiesForPath = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
                                  (char *)a1 + 312,
                                  a2,
                                  pszPath,
                                  260LL);
  v7 = EncryptionIdentitiesForPath;
  if ( EncryptionIdentitiesForPath < 0 )
  {
    v8 = 8764LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
      (const char *)(unsigned int)EncryptionIdentitiesForPath);
    return v7;
  }
  if ( PathIsNetworkPathW(pszPath) )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    EncryptionIdentitiesForNetworkPath = PathConvertToUNC(pszPath, (char **)&v22);
    v7 = EncryptionIdentitiesForNetworkPath;
    if ( EncryptionIdentitiesForNetworkPath < 0 )
    {
      v12 = 8770LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
        (const char *)(unsigned int)EncryptionIdentitiesForNetworkPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      return v7;
    }
    EncryptionIdentitiesForNetworkPath = EdpHelpers::GetEncryptionIdentitiesForNetworkPath(
                                           (const WCHAR *)v22,
                                           &a4->vt,
                                           v11);
    v7 = EncryptionIdentitiesForNetworkPath;
    if ( EncryptionIdentitiesForNetworkPath < 0 )
    {
      v12 = 8772LL;
      goto LABEL_10;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    return 0LL;
  }
  if ( GetVolumePathNameW(pszPath, szVolumePathName, 0x104u) )
  {
    if ( GetVolumeInformationW(szVolumePathName, 0LL, 0, 0LL, 0LL, &FileSystemFlags, 0LL, 0) )
    {
      if ( (FileSystemFlags & 0x20000) != 0 )
      {
        v16 = *((_QWORD *)a1 + 6);
        v20 = 0x2000;
        if ( (*(int (__fastcall **)(char *, __int64, const struct _ITEMID_CHILD **, int *))(v16 + 72))(
               (char *)a1 + 48,
               1LL,
               &v19,
               &v20) < 0
          || (v20 & 0x2000) == 0 )
        {
          goto LABEL_24;
        }
        EncryptionIdentitiesForPath = EdpHelpers::GetEncryptionIdentitiesForPath((EdpHelpers *)pszPath, &a4->vt, v17);
        v7 = EncryptionIdentitiesForPath;
        if ( EncryptionIdentitiesForPath < 0 )
        {
          v8 = 8787LL;
          goto LABEL_3;
        }
        if ( !a4->lVal )
        {
LABEL_24:
          PropVariantClear(a4);
          EncryptionIdentitiesForPath = EdpHelpers::GetAllEnrolledEnterpriseIdentities(a4, v18);
          v7 = EncryptionIdentitiesForPath;
          if ( EncryptionIdentitiesForPath < 0 )
          {
            v8 = 8810LL;
            goto LABEL_3;
          }
        }
      }
      else
      {
        EncryptionIdentitiesForPath = EdpHelpers::GetEncryptionIdentitiesForUnencrypted(a4, v15);
        v7 = EncryptionIdentitiesForPath;
        if ( EncryptionIdentitiesForPath < 0 )
        {
          v8 = 8803LL;
          goto LABEL_3;
        }
      }
      return 0LL;
    }
    v14 = 8779LL;
  }
  else
  {
    v14 = 8777LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v14,
           (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
           v13);
}

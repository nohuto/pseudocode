/*
 * XREFs of ?GetEncryptionOwnersHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEAUtagPROPVARIANT@@@Z @ 0x18041FF3C
 * Callers:
 *     ?GetEncryptionOwnersDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18041FF20 (-GetEncryptionOwnersDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVA.c)
 *     ?_GetEncryptionOwners@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180426D00 (-_GetEncryptionOwners@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180266104 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     PathConvertToUNC @ 0x180503280 (PathConvertToUNC.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z @ 0x1805D383C (-GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetEncryptionOwnersHelper(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        char a4,
        struct tagPROPVARIANT *a5)
{
  int EncryptionIdentitiesForNetworkPath; // ebx
  bool v8; // dl
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  WCHAR *v16; // rsi
  unsigned int v17; // edi
  int v18; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v22; // [rsp+50h] [rbp-B0h] BYREF
  const struct _ITEMID_CHILD *v23; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 *v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  WCHAR Buffer[32]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  v23 = a2;
  *(_OWORD *)&a5->vt = 0uLL;
  a5->bstrblobVal.pData = 0LL;
  EncryptionIdentitiesForNetworkPath = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
                                         (char *)a1 + 312,
                                         a2,
                                         pszPath,
                                         260LL);
  if ( EncryptionIdentitiesForNetworkPath >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      if ( !a4 )
      {
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        EncryptionIdentitiesForNetworkPath = PathConvertToUNC(pszPath);
        if ( EncryptionIdentitiesForNetworkPath >= 0 )
          EncryptionIdentitiesForNetworkPath = GetEncryptionIdentitiesForNetworkPath(v26, v8, a5);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
    }
    else
    {
      v9 = *((_QWORD *)a1 + 6);
      v25 = 0x2000;
      EncryptionIdentitiesForNetworkPath = (*(__int64 (__fastcall **)(char *, __int64, const struct _ITEMID_CHILD **, int *))(v9 + 72))(
                                             (char *)a1 + 48,
                                             1LL,
                                             &v23,
                                             &v25);
      if ( EncryptionIdentitiesForNetworkPath >= 0 && (v25 & 0x2000) != 0 )
      {
        EncryptionIdentitiesForNetworkPath = EnterpriseDataGetStatus(pszPath, &v24);
        if ( EncryptionIdentitiesForNetworkPath >= 0 && (unsigned int)(v24 - 2) <= 3 )
        {
          EncryptionIdentitiesForNetworkPath = QueryIdentityProtectors(pszPath, &v22);
          if ( EncryptionIdentitiesForNetworkPath >= 0 )
          {
            v11 = 0LL;
            if ( *v22 )
            {
              v12 = *((_QWORD *)v22 + 1);
              v13 = *v22;
              v10 = -1LL;
              do
              {
                v14 = -1LL;
                do
                  ++v14;
                while ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v12 + 16LL) + 2 * v14) );
                v12 += 8LL;
                v11 += v14 + 1;
                --v13;
              }
              while ( v13 );
            }
            if ( v24 == 2 )
            {
              LoadStringW(g_hinst, 0xC911u, Buffer, 32);
              v11 += 32LL;
            }
            v15 = v11 + 1;
            EncryptionIdentitiesForNetworkPath = _AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64, v15, &hMem);
            if ( EncryptionIdentitiesForNetworkPath >= 0 )
            {
              v16 = (WCHAR *)hMem;
              v21 = v15;
              if ( v24 == 2 )
                EncryptionIdentitiesForNetworkPath = StringCchPrintfExW(
                                                       (unsigned __int16 *)hMem,
                                                       v15,
                                                       (unsigned __int16 **)&hMem,
                                                       &v21,
                                                       0x400u,
                                                       L"%s;",
                                                       Buffer);
              v17 = 0;
              if ( EncryptionIdentitiesForNetworkPath >= 0 )
              {
                do
                {
                  if ( v17 >= *v22 )
                    break;
                  v18 = StringCchPrintfExW(
                          (unsigned __int16 *)hMem,
                          v21,
                          (unsigned __int16 **)&hMem,
                          &v21,
                          0x400u,
                          L"%s;",
                          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v22 + 1) + 8LL * v17++) + 16LL));
                  EncryptionIdentitiesForNetworkPath = v18;
                }
                while ( v18 >= 0 );
                if ( EncryptionIdentitiesForNetworkPath >= 0 )
                  EncryptionIdentitiesForNetworkPath = InitPropVariantFromStringEx(v16, 4127LL, a5);
              }
              LocalFree(v16);
            }
            FreeIdentityProtectorList(v22);
          }
        }
      }
    }
  }
  return (unsigned int)EncryptionIdentitiesForNetworkPath;
}

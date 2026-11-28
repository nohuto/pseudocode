/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803A93A8
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803A9730 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1803AA660 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180453030 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800381E8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x1803A874C (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x1804B943C (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x1804C570C (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C5EB8 (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        const wchar_t *pszCallingAppId,
        const wchar_t *pszCallingPackageFullName)
{
  unsigned int v6; // edx
  void *v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r9
  int CallingProcessAppId; // eax
  wchar_t *pszStringData; // r12
  unsigned int v12; // edx
  void *v13; // rcx
  unsigned __int64 v14; // r9
  CCallerInformation *v15; // rcx
  int CallingProcessPackageFullName; // esi
  wchar_t *v17; // rdi
  wchar_t *v18; // rax
  __int64 v19; // rdx
  int v20; // r11d
  char *v21; // r8
  __int64 v22; // r9
  wchar_t v23; // r10
  unsigned __int64 v24; // r14
  wchar_t *v25; // rax
  int CallerProcessImageName; // edi
  unsigned int v27; // edx
  void *v28; // rcx
  wchar_t **p_pszProcessImageName; // r15
  unsigned __int64 v31; // [rsp+20h] [rbp-E0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int cchProcessImageName; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 userToken[2]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t szProcessImageName[264]; // [rsp+90h] [rbp-70h] BYREF

  userToken[1] = -2LL;
  if ( !this->_fPopulated )
  {
    this->_fPopulated = 1;
    memset(&spszAppId, 0, sizeof(spszAppId));
    memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
    memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
    userToken[0] = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    v8 = -1LL;
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    if ( pszCallingAppId )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( pszCallingAppId[v9] );
      CallingProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(
                              v7,
                              v6,
                              pszCallingAppId,
                              v9,
                              v31,
                              &spszAppId._pszStringData);
    }
    else
    {
      CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData);
    }
    if ( CallingProcessAppId < 0 )
      goto LABEL_36;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
    spszPackageFamilyName._cchStringData = -1LL;
    spszPackageFamilyName._cchStringDataCapacity = -1LL;
    pszStringData = spszAppId._pszStringData;
    if ( (int)ParseAppUserModelId(spszAppId._pszStringData, &spszPackageFamilyName._pszStringData, 0LL) < 0 )
      goto LABEL_36;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    spszPackageFullName._cchStringData = -1LL;
    spszPackageFullName._cchStringDataCapacity = -1LL;
    if ( pszCallingPackageFullName )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( pszCallingPackageFullName[v14] );
      CallingProcessPackageFullName = _AllocStringWorker<CTCoAllocPolicy>(
                                        v13,
                                        v12,
                                        pszCallingPackageFullName,
                                        v14,
                                        v31,
                                        &spszPackageFullName._pszStringData);
    }
    else
    {
      CallingProcessPackageFullName = CallerIdentity::GetCallingProcessPackageFullName(&spszPackageFullName._pszStringData);
      if ( CallingProcessPackageFullName >= 0 )
      {
        v17 = spszPackageFullName._pszStringData;
LABEL_34:
        if ( (int)CCallerInformation::GetCallerUserContext(v15, userToken) >= 0 )
        {
          memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
          this->pszPackageFullName = v17;
          v25 = spszPackageFamilyName._pszStringData;
          memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
          this->pszPackageFamilyName = v25;
          this->pszSQMPackageName = 0LL;
          CallerProcessImageName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                     &spszAppId,
                                     &this->pszAppUserModelId);
          memset(&spszAppId, 0, sizeof(spszAppId));
          this->pszAppId = pszStringData;
          this->userContextToken = userToken[0];
LABEL_40:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
          return (unsigned int)CallerProcessImageName;
        }
LABEL_36:
        cchProcessImageName = 260;
        CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(szProcessImageName, &cchProcessImageName);
        if ( CallerProcessImageName >= 0 )
        {
          p_pszProcessImageName = &this->pszProcessImageName;
          do
            ++v8;
          while ( szProcessImageName[v8] );
          CallerProcessImageName = _AllocStringWorker<CTCoAllocPolicy>(
                                     v28,
                                     v27,
                                     szProcessImageName,
                                     v8,
                                     v31,
                                     p_pszProcessImageName);
        }
        goto LABEL_40;
      }
      if ( IsDefaultBrowserImmersiveAppUserModelId(pszStringData) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
        spszPackageFullName._cchStringData = -1LL;
        spszPackageFullName._cchStringDataCapacity = -1LL;
        v17 = 0LL;
        spszPackageFullName._pszStringData = 0LL;
        if ( is_mul_ok(0x1DuLL, 2uLL) )
        {
          v18 = (wchar_t *)CoTaskMemAlloc(0x3AuLL);
          v17 = v18;
          spszPackageFullName._pszStringData = v18;
          if ( v18 )
          {
            CallingProcessPackageFullName = 0;
            v19 = 29LL;
            v20 = 0;
            v15 = 0LL;
            v21 = (char *)((char *)L"DefaultBrowser_NOPUBLISHERID" - (char *)v18);
            while ( 1 )
            {
              v22 = v19 - 1;
              if ( v19 == 1 )
                break;
              v23 = *(wchar_t *)((char *)v18 + (_QWORD)v21);
              if ( !v23 )
                break;
              *v18++ = v23;
              --v19;
              v15 = (CCallerInformation *)((char *)v15 + 1);
              if ( !v22 )
                goto LABEL_24;
            }
            if ( v19 )
              goto LABEL_25;
LABEL_24:
            --v18;
            v15 = (CCallerInformation *)((char *)v15 - 1);
            v20 = -2147024774;
LABEL_25:
            *v18 = 0;
            v24 = 29LL - (_QWORD)v15;
            if ( v20 >= 0 && v24 > 1 && 2 * v24 > 2 )
              memset_0(&v17[(_QWORD)&v15->pszPackageFullName + 1], 0, 2 * v24 - 2);
          }
          else
          {
            CallingProcessPackageFullName = -2147024882;
          }
        }
        else
        {
          CallingProcessPackageFullName = -2147024362;
        }
LABEL_31:
        if ( CallingProcessPackageFullName < 0 )
          goto LABEL_36;
        goto LABEL_34;
      }
    }
    v17 = spszPackageFullName._pszStringData;
    goto LABEL_31;
  }
  return 0LL;
}

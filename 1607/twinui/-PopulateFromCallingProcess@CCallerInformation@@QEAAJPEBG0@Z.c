/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18048F62C
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x18048F930 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180490850 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1805239C0 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180151E34 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x18048EA34 (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180585974 (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18058FE40 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180590860 (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int CallingProcessPackageFullName; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r9
  int CallingProcessAppId; // eax
  unsigned int *v12; // r8
  unsigned __int16 **v13; // rdx
  unsigned __int16 *v14; // r14
  unsigned __int16 **v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  const unsigned __int16 *v18; // r8
  CCallerInformation *v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 **v24; // rsi
  __int64 v26; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  DWORD dwSize; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  unsigned __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h] BYREF
  __int64 v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  __int64 v41; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-58h]
  __int64 v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  WCHAR ExeName[264]; // [rsp+C0h] [rbp-40h] BYREF

  v44 = -2LL;
  if ( *((_BYTE *)this + 56) )
    return 0;
  *((_BYTE *)this + 56) = 1;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v37 = 0LL;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v9 = -1LL;
    v31 = -1LL;
    v32 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    CallingProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, a2, v10, v26, &v30);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v9 = -1LL;
    v31 = -1LL;
    v32 = -1LL;
    CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v30, v13);
  }
  CallingProcessPackageFullName = CallingProcessAppId;
  v14 = v30;
  if ( CallingProcessAppId < 0 )
    goto LABEL_20;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  v35 = -1LL;
  v36 = -1LL;
  CallingProcessPackageFullName = ParseAppUserModelId(v14, &v34, 0LL);
  if ( CallingProcessPackageFullName < 0 )
    goto LABEL_20;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v28 = -1LL;
  v29 = -1LL;
  if ( a3 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a3[v17] );
    v18 = a3;
  }
  else
  {
    CallingProcessPackageFullName = CallerIdentity::GetCallingProcessPackageFullName((CallerIdentity *)&v27, v15);
    if ( CallingProcessPackageFullName >= 0 )
    {
LABEL_19:
      CallingProcessPackageFullName = CCallerInformation::GetCallerUserContext(v19, &v37);
      goto LABEL_20;
    }
    if ( !IsDefaultBrowserImmersiveAppUserModelId(v14) )
      goto LABEL_18;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    v17 = 28LL;
    v18 = L"DefaultBrowser_NOPUBLISHERID";
  }
  CallingProcessPackageFullName = _AllocStringWorker<CTCoAllocPolicy>(v16, (__int64)v15, v18, v17, v26, &v27);
LABEL_18:
  if ( CallingProcessPackageFullName >= 0 )
    goto LABEL_19;
LABEL_20:
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( CallingProcessPackageFullName < 0 )
  {
    dwSize = 260;
    CallingProcessPackageFullName = CallerIdentity::GetCallerProcessImageName(ExeName, &dwSize, v12);
    if ( CallingProcessPackageFullName >= 0 )
    {
      v24 = (unsigned __int16 **)((char *)this + 40);
      do
        ++v9;
      while ( ExeName[v9] );
      CallingProcessPackageFullName = _AllocStringWorker<CTCoAllocPolicy>(
                                        v23,
                                        v22,
                                        (const unsigned __int16 *)ExeName,
                                        v9,
                                        v26,
                                        v24);
    }
  }
  else
  {
    v20 = v27;
    v27 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    *(_QWORD *)this = v20;
    v21 = v34;
    v34 = 0LL;
    v36 = 0LL;
    v35 = 0LL;
    *((_QWORD *)this + 1) = v21;
    v41 = 0LL;
    v43 = 0LL;
    v42 = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    v30 = 0LL;
    v32 = 0LL;
    v31 = 0LL;
    *((_QWORD *)this + 3) = v14;
    v38 = 0LL;
    v40 = 0LL;
    v39 = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 6) = v37;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)CallingProcessPackageFullName;
}

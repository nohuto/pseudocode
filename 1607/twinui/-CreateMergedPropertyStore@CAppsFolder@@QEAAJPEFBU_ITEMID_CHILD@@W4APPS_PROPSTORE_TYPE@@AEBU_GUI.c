/*
 * XREFs of ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180080C10
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppsFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18006DDC0 (-GetPropertyStoreForKeys@CAppsFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPER.c)
 *     ?GetPropertyStore@CAppsFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006DFF0 (-GetPropertyStore@CAppsFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@A.c)
 *     ?GetDetailsEx@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800817D0 (-GetDetailsEx@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x1801933CC (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     PropVariantClear_0 @ 0x1801CE692 (PropVariantClear_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAppResolver@CAppsFolder@@AEAAJXZ @ 0x18026FA18 (-_EnsureAppResolver@CAppsFolder@@AEAAJXZ.c)
 *     ?GetTDLPropertyStore@OneCoreAppsFolder@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1803EC4F0 (-GetTDLPropertyStore@OneCoreAppsFolder@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetString @ 0x180576A88 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetItem @ 0x180576DC4 (IPropertyStore_GetItem.c)
 */

__int64 __fastcall CAppsFolder::CreateMergedPropertyStore(
        CAppsFolder *a1,
        unsigned __int16 *a2,
        char a3,
        IID *a4,
        void **a5)
{
  void **v5; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  HRESULT UserLanguages; // edi
  __int64 *Local; // rcx
  signed int v13; // r14d
  __int64 v14; // rdx
  HRESULT v15; // ebx
  IUnknown *v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // ebx
  unsigned __int16 *v19; // rsi
  unsigned int v20; // r15d
  int v21; // eax
  __int64 i; // rbx
  IUnknown *v23; // rcx
  IUnknown *v24; // rcx
  IUnknown *v26; // r13
  IUnknown *v27; // rbx
  HRESULT v28; // edi
  IUnknown_vtbl *v29; // rax
  HRESULT v30; // esi
  unsigned __int8 v31; // dl
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // rsi
  int ScaleFactorForDevice; // eax
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rsi
  IUnknown_vtbl *v53; // rax
  HRESULT v54; // edi
  __int64 v55; // rdx
  HRESULT Extension; // eax
  HRESULT v57; // eax
  int v58; // eax
  void *v59; // rcx
  HRESULT v60; // eax
  BOOL *p_fPending; // rdx
  __int64 v62; // r8
  __int64 v63; // rax
  __int64 v65; // rbx
  struct IPropertyStore **v66; // r8
  int TDLPropertyStore; // eax
  int String; // eax
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // r9
  DWORD SysColor; // eax
  __int64 v73; // rdx
  __int64 v74; // r8
  unsigned __int16 *bIgnoreCase; // [rsp+20h] [rbp-E0h]
  void *v76; // [rsp+30h] [rbp-D0h] BYREF
  ULONG pulRet; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  BOOL fPending; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v81[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v82; // [rsp+60h] [rbp-A0h]
  BOOL v83; // [rsp+64h] [rbp-9Ch]
  void *v84; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT ppropvar; // [rsp+70h] [rbp-90h] BYREF
  PWSTR ppszOut; // [rsp+88h] [rbp-78h] BYREF
  _BYTE pvParam[12]; // [rsp+90h] [rbp-70h] BYREF
  int v88; // [rsp+9Ch] [rbp-64h]
  PWSTR v89; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v90; // [rsp+A8h] [rbp-58h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  IID *riid; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v93; // [rsp+C0h] [rbp-40h] BYREF
  void **v94; // [rsp+C8h] [rbp-38h]
  int v95; // [rsp+D0h] [rbp-30h] BYREF
  const char *v96; // [rsp+D8h] [rbp-28h]
  __int64 v97; // [rsp+E0h] [rbp-20h]
  char v98; // [rsp+E8h] [rbp-18h]
  _QWORD v99[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v100; // [rsp+100h] [rbp+0h]
  DWORD CurrentThreadId; // [rsp+108h] [rbp+8h]
  int *v102; // [rsp+110h] [rbp+10h]
  PROPVARIANT propvarIn; // [rsp+120h] [rbp+20h] BYREF
  PROPVARIANT pvar; // [rsp+138h] [rbp+38h] BYREF
  PROPVARIANT propvar; // [rsp+150h] [rbp+50h] BYREF
  __int16 v106; // [rsp+168h] [rbp+68h] BYREF
  void *v107; // [rsp+170h] [rbp+70h]
  IUnknown *prgpunkStores; // [rsp+180h] [rbp+80h] BYREF
  IUnknown *v109; // [rsp+188h] [rbp+88h]
  __int64 v110; // [rsp+190h] [rbp+90h]
  __int64 v111; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v5 = a5;
  v94 = a5;
  riid = a4;
  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  UserLanguages = 0;
  if ( fPending )
  {
    *(_QWORD *)pvParam = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1807872F8;
    *(_DWORD *)&pvParam[8] = 0;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)pvParam);
  }
  v96 = "AppsFolder_CreateMergedPropertyStore";
  v99[1] = Context;
  v102 = &v95;
  v98 = 0;
  v95 = 0;
  v97 = 0LL;
  v99[0] = 0LL;
  v100 = 0LL;
  CurrentThreadId = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    LOBYTE(v9) = 1;
    Local = (__int64 *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                         v10,
                         v9);
  }
  else
  {
    Local = 0LL;
  }
  v99[0] = Local;
  if ( Local )
  {
    v100 = *Local;
    *Local = (__int64)v99;
    CurrentThreadId = GetCurrentThreadId();
  }
  *a5 = 0LL;
  prgpunkStores = 0LL;
  v13 = 0;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  *(_QWORD *)v81 = 0LL;
  ppszOut = 0LL;
  if ( !a2
    || *a2 < 0x16u
    || *(_DWORD *)(a2 + 3) != 1397772353
    || (v14 = a2[5], *a2 < (unsigned __int64)(v14 + 22))
    || a2 == (unsigned __int16 *)-14LL
    || *(_DWORD *)(a2 + 7) != 3 )
  {
    v15 = -2147024809;
LABEL_121:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30E,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v15,
      (int)bIgnoreCase);
    goto LABEL_118;
  }
  v15 = -2147024809;
  memset(&ppropvar, 0, sizeof(ppropvar));
  if ( (_WORD)v14 )
  {
    if ( a2 != (unsigned __int16 *)-22LL )
    {
      v15 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a2 + 11), v14, &PKEY_AppUserModel_ID, &ppropvar);
      if ( v15 >= 0 && !ppropvar.vt )
        v15 = -2147023288;
    }
  }
  if ( v15 >= 0 )
    v15 = PropVariantToStringAlloc(&ppropvar, &ppszOut);
  PropVariantClear(&ppropvar);
  if ( v15 < 0 )
    goto LABEL_121;
  if ( *a2 < 0x16u || *(_DWORD *)(a2 + 3) != 1397772353 || *a2 < (unsigned __int64)a2[5] + 22 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x314,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80070057LL,
      (int)bIgnoreCase);
    goto LABEL_118;
  }
  if ( *(_DWORD *)(a2 + 9) != 1 || (int)CAppsFolder::_EnsureAppResolver(a1) < 0 )
    goto LABEL_27;
  v65 = *((_QWORD *)a1 + 13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v81);
  bIgnoreCase = v81;
  UserLanguages = (*(__int64 (__fastcall **)(__int64, __int64, PWSTR, GUID *))(*(_QWORD *)v65 + 32LL))(
                    v65,
                    1LL,
                    ppszOut,
                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99);
  if ( UserLanguages < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v81);
    TDLPropertyStore = OneCoreAppsFolder::GetTDLPropertyStore((OneCoreAppsFolder *)ppszOut, v81, v66);
    UserLanguages = TDLPropertyStore;
    if ( TDLPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x31D,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)TDLPropertyStore,
        (int)v81);
LABEL_27:
    if ( UserLanguages >= 0 )
      goto LABEL_28;
LABEL_118:
    v20 = -2147023728;
LABEL_119:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x353,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80070490LL,
      (int)bIgnoreCase);
    goto LABEL_48;
  }
LABEL_28:
  v16 = *(IUnknown **)v81;
  if ( !*(_QWORD *)v81 )
  {
    UserLanguages = -2147024809;
    *(_QWORD *)v81 = 0LL;
    if ( *a2 < 0x16u )
      goto LABEL_130;
    if ( *(_DWORD *)(a2 + 3) != 1397772353 )
      goto LABEL_130;
    v17 = a2[5];
    if ( *a2 < (unsigned __int64)(v17 + 22) )
      goto LABEL_130;
    if ( !(_WORD)v17 )
      goto LABEL_130;
    v18 = a2[5];
    v19 = a2 + 11;
    if ( !v19 )
      goto LABEL_130;
    UserLanguages = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
    if ( UserLanguages < 0 )
      goto LABEL_130;
    UserLanguages = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                      ppv,
                      v19,
                      v18);
    if ( UserLanguages >= 0 )
    {
      UserLanguages = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
      if ( UserLanguages >= 0 )
        UserLanguages = (**(__int64 (__fastcall ***)(void *, GUID *, unsigned __int16 *))ppv)(
                          ppv,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          v81);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( UserLanguages < 0 )
LABEL_130:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x326,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)UserLanguages,
        (int)bIgnoreCase);
    v16 = *(IUnknown **)v81;
  }
  if ( UserLanguages < 0 )
    goto LABEL_118;
  prgpunkStores = v16;
  ((void (__fastcall *)(IUnknown *))v16->AddRef)(v16);
  v13 = 1;
  v20 = -2147023728;
  if ( (a3 & 8) == 0 )
    goto LABEL_42;
  v26 = *(IUnknown **)v81;
  ppv = 0LL;
  v27 = 0LL;
  v28 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)v81 + 40LL))(
          *(_QWORD *)v81,
          &PKEY_ThumbnailCacheId,
          &propvarIn);
  if ( v28 >= 0 )
  {
    if ( propvarIn.vt )
      v28 = PropVariantToUInt64(&propvarIn, (ULONGLONG *)&ppv);
    else
      v28 = -2147023728;
    PropVariantClear_0(&propvarIn);
  }
  if ( v28 < 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppropvar);
    ppropvar.hVal.QuadPart = -1LL;
    ppropvar.bstrblobVal.pData = (BYTE *)-1LL;
    String = IPropertyStore_GetString(v26, &PKEY_AppUserModel_ID, &ppropvar);
    UserLanguages = String;
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x40E,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)String,
        (int)bIgnoreCase);
    if ( UserLanguages >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
        &ppropvar,
        v69,
        v70,
        v71);
      ppv = (void *)CalculateHashKey(0xD7A9059D7284495BuLL, *(const unsigned __int8 **)&ppropvar.vt, 2 * ppropvar.lVal);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppropvar);
    if ( UserLanguages < 0 )
      goto LABEL_142;
  }
  v29 = v26->__vftable;
  pulRet = 0;
  v30 = ((__int64 (__fastcall *)(IUnknown *, __int128 *, PROPVARIANT *))v29[1].Release)(
          v26,
          &PKEY_AppUserModel_HostEnvironment,
          &pvar);
  if ( v30 < 0
    || (!pvar.vt ? (v30 = -2147023728) : (v30 = PropVariantToUInt32(&pvar, &pulRet)), PropVariantClear(&pvar), v30 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x419,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v30,
      (int)bIgnoreCase);
    v31 = 0;
    pulRet = 0;
  }
  else
  {
    v31 = pulRet;
  }
  v32 = (unsigned __int64)ppv ^ (v31 + ((unsigned __int64)ppv >> 2) + 2080LL * (_QWORD)ppv);
  v33 = (BYTE1(pulRet) + (v32 >> 2) + 2080 * v32) ^ v32;
  v34 = (BYTE2(pulRet) + (v33 >> 2) + 2080 * v33) ^ v33;
  v35 = (HIBYTE(pulRet) + (v34 >> 2) + 2080 * v34) ^ v34;
  ppv = (void *)v35;
  ScaleFactorForDevice = GetScaleFactorForDevice(1LL);
  UserLanguages = 0;
  *(_DWORD *)pvParam = 16;
  v82 = ScaleFactorForDevice;
  fPending = 0;
  v83 = 0;
  *(_QWORD *)&pvParam[4] = 0LL;
  v88 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) && (pvParam[4] & 1) != 0 )
  {
    SysColor = GetSysColor(5);
    fPending = (BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024) + 1;
    v83 = fPending;
  }
  Context = 0LL;
  v76 = 0LL;
  AcquireSRWLockShared(&stru_180788068);
  v84 = (void *)qword_180787A60;
  ReleaseSRWLockShared(&stru_180788068);
  if ( v84 )
  {
    Context = v84;
    v76 = v84;
  }
  else
  {
    AcquireSRWLockExclusive(&stru_180788068);
    if ( qword_180787A60 )
    {
      Context = (LPVOID)qword_180787A60;
      v76 = (void *)qword_180787A60;
    }
    else
    {
      v84 = 0LL;
      WindowsDeleteString(0LL);
      v84 = 0LL;
      UserLanguages = GetUserLanguages(44LL, &v84);
      if ( UserLanguages >= 0 )
      {
        UserLanguages = Windows::Internal::String::GetLpcwstr(
                          (Windows::Internal::String *)&v84,
                          (const unsigned __int16 **)&v93);
        if ( UserLanguages >= 0 )
        {
          v63 = -1LL;
          while ( v93[++v63] != 0 )
            ;
          Context = (LPVOID)CalculateHashKey(0x75BCD15uLL, (const unsigned __int8 *)v93, 2 * (int)v63);
          qword_180787A60 = (__int64)Context;
          v76 = Context;
        }
      }
      Windows::Internal::String::~String((Windows::Internal::String *)&v84);
    }
    ReleaseSRWLockExclusive(&stru_180788068);
    if ( UserLanguages < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x423,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)UserLanguages,
        (int)bIgnoreCase);
      v52 = (unsigned __int64)ppv;
      goto LABEL_71;
    }
  }
  v37 = v35 ^ ((unsigned __int8)v82 + (v35 >> 2) + 2080 * v35);
  v38 = (BYTE1(v82) + (v37 >> 2) + 2080 * v37) ^ v37;
  v39 = (BYTE2(v82) + (v38 >> 2) + 2080 * v38) ^ v38;
  v40 = (HIBYTE(v82) + (v39 >> 2) + 2080 * v39) ^ v39;
  v41 = v40 ^ (fPending + (v40 >> 2) + 2080 * v40);
  v42 = (BYTE1(v83) + (v41 >> 2) + 2080 * v41) ^ v41;
  v43 = (BYTE2(v83) + (v42 >> 2) + 2080 * v42) ^ v42;
  v44 = (HIBYTE(v83) + (v43 >> 2) + 2080 * v43) ^ v43;
  v45 = v44 ^ ((unsigned __int8)Context + (v44 >> 2) + 2080 * v44);
  v46 = (BYTE1(v76) + (v45 >> 2) + 2080 * v45) ^ v45;
  v47 = (BYTE2(v76) + (v46 >> 2) + 2080 * v46) ^ v46;
  v48 = (BYTE3(v76) + (v47 >> 2) + 2080 * v47) ^ v47;
  v49 = (BYTE4(v76) + (v48 >> 2) + 2080 * v48) ^ v48;
  v50 = (BYTE5(v76) + (v49 >> 2) + 2080 * v49) ^ v49;
  v51 = (BYTE6(v76) + (v50 >> 2) + 2080 * v50) ^ v50;
  v52 = v51 ^ (HIBYTE(v76) + (v51 >> 2) + 2080 * v51);
  ppv = (void *)v52;
LABEL_71:
  if ( UserLanguages < 0 )
    goto LABEL_142;
  if ( !pulRet )
  {
    v90 = -1LL;
    v89 = 0LL;
    v53 = v26->__vftable;
    v91 = -1LL;
    v54 = ((__int64 (__fastcall *)(IUnknown *, const PROPERTYKEY *, PROPVARIANT *))v53[1].Release)(
            v26,
            &PKEY_Link_TargetParsingPath,
            &propvar);
    if ( v54 < 0
      || (!propvar.vt ? (v54 = -2147023728) : (v54 = PropVariantToStringAlloc(&propvar, &v89)),
          PropVariantClear(&propvar),
          v54 < 0) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3EE,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v54,
        (int)bIgnoreCase);
    }
    else
    {
      v55 = v90;
      if ( v90 == -1 )
      {
        if ( v89 )
        {
          do
            ++v55;
          while ( v89[v55] );
        }
        else
        {
          v55 = 0LL;
        }
        v90 = v55;
      }
      Extension = PathCchFindExtension(v89, v55 + 1, (PCWSTR *)&Context);
      if ( Extension < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F2,
          (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)Extension,
          (int)bIgnoreCase);
      }
      else if ( *(_WORD *)Context
             && CompareStringOrdinal((LPCWCH)Context, 5, L".exe", 5, 1) != 2
             && CompareStringOrdinal((LPCWCH)Context, 5, L".msc", 5, 1) != 2 )
      {
        fPending = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE|GLOBALCOUNTER_FOLDERSETTINGSCHANGE);
        p_fPending = &fPending;
        v62 = 4LL;
        do
        {
          p_fPending = (BOOL *)((char *)p_fPending + 1);
          v52 ^= *((unsigned __int8 *)p_fPending - 1) + (v52 >> 2) + 2080 * v52;
          --v62;
        }
        while ( v62 );
        ppv = (void *)v52;
      }
    }
    if ( v89 )
    {
      CoTaskMemFree(v89);
      v89 = 0LL;
    }
    v90 = 0LL;
    v91 = 0LL;
  }
  v76 = 0LL;
  v57 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v76);
  UserLanguages = v57;
  if ( v57 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42D,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v57,
      (int)bIgnoreCase);
  if ( UserLanguages < 0 )
    goto LABEL_141;
  v106 = 21;
  v107 = ppv;
  v58 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v76 + 48LL))(
          v76,
          &PKEY_ThumbnailCacheId,
          &v106);
  UserLanguages = v58;
  if ( v58 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x430,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v58,
      (int)bIgnoreCase);
  if ( UserLanguages < 0 )
  {
LABEL_141:
    v59 = v76;
  }
  else
  {
    v27 = (IUnknown *)v76;
    v59 = 0LL;
    v76 = 0LL;
  }
  if ( v59 )
  {
    v76 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v59 + 16LL))(v59);
  }
  if ( UserLanguages < 0 )
  {
LABEL_142:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x337,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)UserLanguages,
      (int)bIgnoreCase);
    goto LABEL_98;
  }
  v109 = prgpunkStores;
  prgpunkStores = v27;
  ((void (__fastcall *)(IUnknown *))v27->AddRef)(v27);
  v13 = 2;
LABEL_98:
  if ( v27 )
    ((void (__fastcall *)(IUnknown *))v27->Release)(v27);
  v5 = v94;
LABEL_42:
  if ( UserLanguages >= 0 && (a3 & 4) != 0 )
  {
    Context = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Context);
    if ( (int)IPropertyStore_GetItem(*(_QWORD *)v81, v73, v74, &Context) >= 0
      && (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, IUnknown **))(*(_QWORD *)Context + 64LL))(
           Context,
           0LL,
           &GUID_00000000_0000_0000_c000_000000000046,
           &(&prgpunkStores)[v13]) >= 0 )
    {
      ++v13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Context);
  }
  if ( !v13 )
    goto LABEL_119;
  if ( v13 == 1 )
  {
    v21 = ((__int64 (__fastcall *)(IUnknown *, IID *, void **))prgpunkStores->QueryInterface)(prgpunkStores, riid, v5);
    v20 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x358,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v21,
        (int)bIgnoreCase);
  }
  else
  {
    v60 = PSCreateMultiplexPropertyStore(&prgpunkStores, v13, riid, v5);
    v20 = v60;
    if ( v60 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35D,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v60,
        (int)bIgnoreCase);
  }
LABEL_48:
  for ( i = 0LL; i < v13; ++i )
  {
    v23 = (&prgpunkStores)[i];
    (&prgpunkStores)[i] = 0LL;
    if ( v23 )
      ((void (__fastcall *)(IUnknown *))v23->Release)(v23);
  }
  CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(&ppszOut);
  v24 = *(IUnknown **)v81;
  if ( *(_QWORD *)v81 )
  {
    *(_QWORD *)v81 = 0LL;
    ((void (__fastcall *)(IUnknown *))v24->Release)(v24);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v95);
  return v20;
}

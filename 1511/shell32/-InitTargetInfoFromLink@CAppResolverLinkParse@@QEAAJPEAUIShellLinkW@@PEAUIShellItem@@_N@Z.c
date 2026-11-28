/*
 * XREFs of ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180115988
 * Callers:
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800079C0 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180159320 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180594660 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180594DD4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     IPropertyStore_GetCLSID @ 0x18001AE1C (IPropertyStore_GetCLSID.c)
 *     ?_GetStringProperty@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1800CFDEC (-_GetStringProperty@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800E2194 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800E250C (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1801145A8 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x180114714 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180115E7C (-EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     IPropertyStore_GetBool @ 0x1801163B8 (IPropertyStore_GetBool.c)
 *     ?_GetInstalledBy@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z @ 0x18011652C (-_GetInstalledBy@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z.c)
 *     ?_GetStartPinOption@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z @ 0x180116578 (-_GetStartPinOption@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z.c)
 *     ?_IsImmersiveApplication@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z @ 0x1801165C4 (-_IsImmersiveApplication@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::InitTargetInfoFromLink(
        CAppResolverLinkParse *this,
        struct IShellLinkW *a2,
        IUnknown *a3,
        char a4)
{
  const unsigned __int16 **v7; // r15
  int v8; // eax
  int v9; // r14d
  struct IPropertyStore *v10; // rcx
  __int64 v11; // rdx
  int Bool; // eax
  unsigned int v13; // ecx
  int v14; // eax
  unsigned int v15; // ecx
  unsigned int InstalledBy; // eax
  int v17; // eax
  unsigned int v18; // ecx
  struct IPropertyStore *v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  _WORD *v22; // rax
  _WORD *v23; // rax
  _WORD *v24; // rax
  int v25; // eax
  LPWSTR FileNameW; // rax
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  int SecuritySet; // [rsp+20h] [rbp-79h]
  unsigned int v34; // [rsp+34h] [rbp-65h] BYREF
  unsigned int v35; // [rsp+38h] [rbp-61h] BYREF
  IUnknown *v36; // [rsp+40h] [rbp-59h]
  struct IPropertyStore *v37; // [rsp+48h] [rbp-51h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v39; // [rsp+60h] [rbp-39h]
  __int128 FileInformation; // [rsp+68h] [rbp-31h] BYREF
  __int64 v41; // [rsp+78h] [rbp-21h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v36 = a3;
  AppResolverTelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)&FileInformation,
    "ARLinkParse_InitTargetInfoFromLink");
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((void **)&FileInformation);
  v35 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
  v7 = (const unsigned __int16 **)((char *)this + 120);
  *((_QWORD *)this + 22) = -1LL;
  *((_QWORD *)this + 23) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
  *((_QWORD *)this + 16) = -1LL;
  *((_QWORD *)this + 17) = -1LL;
  CAppResolverLinkParse::GetAppPathFromLink(
    a2,
    a3,
    0,
    (unsigned __int16 **)this + 15,
    (unsigned __int16 **)this + 21,
    &v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  *((_QWORD *)this + 1) = -1LL;
  *((_QWORD *)this + 2) = -1LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, CAppResolverLinkParse *))a3->lpVtbl[1].Release)(
         a3,
         2147684353LL,
         this);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v8,
      SecuritySet);
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPropertyStore **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v37) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
    v10 = v37;
    *((_QWORD *)this + 10) = -1LL;
    *((_QWORD *)this + 11) = -1LL;
    if ( (int)CAppResolverLinkParse::_GetStringProperty(v10, &PKEY_AppUserModel_ID, (unsigned __int16 **)this + 9) >= 0 )
    {
      *((_DWORD *)this + 66) |= 1u;
      IPropertyStore_GetCLSID((__int64)v37, v11, (GUID *)((char *)this + 296));
    }
    Bool = IPropertyStore_GetBool(v37, &PKEY_AppUserModel_PreventPinning, &v34);
    v13 = v34;
    if ( Bool < 0 )
      v13 = 0;
    if ( v13 )
      *((_DWORD *)this + 66) |= 2u;
    v14 = IPropertyStore_GetBool(v37, &PKEY_AppUserModel_ExcludedFromLauncher, &v34);
    v15 = v34;
    if ( v14 < 0 )
      v15 = 0;
    if ( v15 )
      *((_DWORD *)this + 66) |= 0x4000u;
    if ( CAppResolverLinkParse::_IsImmersiveApplication(v37) )
      *((_DWORD *)this + 66) |= 4u;
    if ( CAppResolverLinkParse::_GetStartPinOption(v37) == 1 )
      *((_DWORD *)this + 66) |= 0x200u;
    InstalledBy = CAppResolverLinkParse::_GetInstalledBy(v37);
    if ( InstalledBy == 1 )
      *((_DWORD *)this + 66) |= 8u;
    if ( InstalledBy == 2 )
      *((_DWORD *)this + 66) |= 0x800u;
    v17 = IPropertyStore_GetBool(v37, &PKEY_AppUserModel_IsDualMode, &v34);
    v18 = v34;
    if ( v17 < 0 )
      v18 = 0;
    if ( v18 )
      *((_DWORD *)this + 66) |= 0x80u;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
    v19 = v37;
    *((_QWORD *)this + 13) = -1LL;
    *((_QWORD *)this + 14) = -1LL;
    CAppResolverLinkParse::_GetStringProperty(v19, &PKEY_Link_Arguments, (unsigned __int16 **)this + 12);
    ((void (__fastcall *)(struct IPropertyStore *))v37->lpVtbl->Release)(v37);
  }
  if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 15) )
  {
    if ( (v35 & 0x10) != 0 )
      *((_DWORD *)this + 66) |= 0x2000u;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
    *((_QWORD *)this + 19) = -1LL;
    *((_QWORD *)this + 20) = -1LL;
    v20 = CAppResolverLinkParse::EncodePath(*v7, (unsigned __int16 **)this + 18);
    if ( v20 < 0 )
    {
      v21 = 176LL;
LABEL_39:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v20,
        SecuritySet);
    }
  }
  else
  {
    v22 = (_WORD *)*((_QWORD *)this + 9);
    if ( !v22 || !*v22 )
    {
      if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 21) )
      {
        if ( a4 )
        {
          v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)this + 72,
                  (_QWORD *)this + 21);
          if ( v20 < 0 )
          {
            v21 = 182LL;
            goto LABEL_39;
          }
        }
      }
    }
  }
  v23 = (_WORD *)*((_QWORD *)this + 9);
  if ( !v23 || !*v23 )
  {
    v24 = (_WORD *)*((_QWORD *)this + 18);
    if ( !v24 || !*v24 )
      v9 = -2147467259;
  }
  if ( v9 >= 0 )
  {
    lpFileName[0] = 0LL;
    lpFileName[1] = 0LL;
    v39 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpFileName);
    lpFileName[1] = (LPCWSTR)-1LL;
    v39 = -1LL;
    v25 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPCWSTR *))v36->lpVtbl[1].Release)(
            v36,
            2147844096LL,
            lpFileName);
    if ( v25 >= 0 )
    {
      if ( GetFileAttributesExW(lpFileName[0], GetFileExInfoStandard, &FileInformation) )
        *((_QWORD *)this + 36) = *(_QWORD *)((char *)&FileInformation + 4);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC3,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v25,
        SecuritySet);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpFileName);
    FileInformation = 0uLL;
    v41 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
    *((_QWORD *)&FileInformation + 1) = -1LL;
    v41 = -1LL;
    if ( (int)CAppResolverLinkParse::_GetTargetPath(a2, 0x4000, (unsigned __int16 **)&FileInformation, &v34) >= 0 )
    {
      LODWORD(v39) = *(_DWORD *)L"s:";
      *(_OWORD *)lpFileName = *(_OWORD *)L"search-ms:";
      WORD2(v39) = aSearchMs[10];
      if ( !StrCmpNICW((LPCWSTR)FileInformation, (LPCWSTR)lpFileName, 10) )
        *((_DWORD *)this + 66) |= 0x80000u;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
    if ( !*(_QWORD *)this || !**(_WORD **)this )
    {
      if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 15) )
      {
        FileNameW = PathFindFileNameW(*v7);
        v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)this,
                (__int64)FileNameW,
                0xFFFFFFFFFFFFFFFFuLL);
        v9 = v27;
        if ( v27 < 0 )
        {
          v28 = (unsigned int)v27;
          v29 = 226LL;
LABEL_62:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v29,
            (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
            (const char *)v28,
            SecuritySet);
        }
      }
      else
      {
        if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 9) )
        {
          v9 = -2147467259;
          v29 = 234LL;
          v28 = 2147500037LL;
          goto LABEL_62;
        }
        v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)this,
                (_QWORD *)this + 9);
        v9 = v30;
        if ( v30 < 0 )
        {
          v28 = (unsigned int)v30;
          v29 = 230LL;
          goto LABEL_62;
        }
      }
    }
  }
  return (unsigned int)v9;
}

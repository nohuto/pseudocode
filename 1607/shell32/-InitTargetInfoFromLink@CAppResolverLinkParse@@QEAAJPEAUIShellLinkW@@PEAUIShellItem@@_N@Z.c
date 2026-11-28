/*
 * XREFs of ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120
 * Callers:
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F0714 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180184684 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805684D0 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180568CB4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetStringProperty@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180041838 (-_GetStringProperty@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18009519C (-EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?_GetInstalledBy@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z @ 0x180095228 (-_GetInstalledBy@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z.c)
 *     ?_GetStartPinOption@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z @ 0x180095274 (-_GetStartPinOption@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z.c)
 *     ?_IsImmersiveApplication@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z @ 0x1800952C0 (-_IsImmersiveApplication@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetBool @ 0x180095310 (IPropertyStore_GetBool.c)
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1800A1BB4 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x1800A1F14 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18010599C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     IPropertyStore_GetCLSID @ 0x180196A04 (IPropertyStore_GetCLSID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverLinkParse::InitTargetInfoFromLink(
        CAppResolverLinkParse *this,
        struct IShellLinkW *a2,
        struct IShellItem *a3,
        char a4)
{
  const unsigned __int16 **v8; // r14
  int v9; // eax
  unsigned int v10; // esi
  struct IPropertyStore *v11; // rcx
  __int64 v12; // rdx
  int Bool; // eax
  unsigned int v14; // ecx
  int v15; // eax
  unsigned int v16; // ecx
  unsigned int InstalledBy; // eax
  struct IPropertyStore *v18; // rcx
  int v19; // eax
  _WORD *v20; // rax
  _WORD *v21; // rax
  __int64 v23; // rdx
  _WORD *v24; // rax
  LPWSTR FileNameW; // rax
  int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v29; // [rsp+34h] [rbp-65h] BYREF
  _BYTE v30[72]; // [rsp+38h] [rbp-61h] BYREF
  struct IPropertyStore *v31; // [rsp+80h] [rbp-19h] BYREF
  LPCWSTR pszStr1; // [rsp+88h] [rbp-11h] BYREF
  __int64 v33; // [rsp+90h] [rbp-9h]
  __int64 v34; // [rsp+98h] [rbp-1h]
  WCHAR pszStr2[12]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread(v30, "ARLinkParse_InitTargetInfoFromLink");
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v30);
  v29 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 168);
  v8 = (const unsigned __int16 **)((char *)this + 120);
  *((_QWORD *)this + 22) = -1LL;
  *((_QWORD *)this + 23) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 120);
  *((_QWORD *)this + 16) = -1LL;
  *((_QWORD *)this + 17) = -1LL;
  CAppResolverLinkParse::GetAppPathFromLink(
    a2,
    a3,
    0,
    (unsigned __int16 **)this + 15,
    (unsigned __int16 **)this + 21,
    &v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
  *((_QWORD *)this + 1) = -1LL;
  *((_QWORD *)this + 2) = -1LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, CAppResolverLinkParse *))a3->lpVtbl->GetDisplayName)(
         a3,
         2147684353LL,
         this);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v9);
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPropertyStore **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v31) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 72);
    v11 = v31;
    *((_QWORD *)this + 10) = -1LL;
    *((_QWORD *)this + 11) = -1LL;
    if ( (int)CAppResolverLinkParse::_GetStringProperty(v11, &PKEY_AppUserModel_ID, (unsigned __int16 **)this + 9) >= 0 )
    {
      *((_DWORD *)this + 66) |= 1u;
      IPropertyStore_GetCLSID(v31, v12, (char *)this + 288);
    }
    Bool = IPropertyStore_GetBool(v31, &PKEY_AppUserModel_PreventPinning, &v28);
    v14 = v28;
    if ( Bool < 0 )
      v14 = 0;
    if ( v14 )
      *((_DWORD *)this + 66) |= 2u;
    v15 = IPropertyStore_GetBool(v31, &PKEY_AppUserModel_ExcludedFromLauncher, &v28);
    v16 = v28;
    if ( v15 < 0 )
      v16 = 0;
    if ( v16 || CAppResolverLinkParse::_IsImmersiveApplication(v31) )
      *((_DWORD *)this + 66) |= 0x4000u;
    if ( CAppResolverLinkParse::_GetStartPinOption(v31) == 1 )
      *((_DWORD *)this + 66) |= 0x200u;
    InstalledBy = CAppResolverLinkParse::_GetInstalledBy(v31);
    if ( InstalledBy == 1 )
      *((_DWORD *)this + 66) |= 8u;
    if ( InstalledBy == 2 )
      *((_DWORD *)this + 66) |= 0x800u;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 96);
    v18 = v31;
    *((_QWORD *)this + 13) = -1LL;
    *((_QWORD *)this + 14) = -1LL;
    CAppResolverLinkParse::_GetStringProperty(v18, &PKEY_Link_Arguments, (unsigned __int16 **)this + 12);
    ((void (__fastcall *)(struct IPropertyStore *))v31->lpVtbl->Release)(v31);
  }
  if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((char *)this + 120) )
  {
    if ( (v29 & 0x10) != 0 )
      *((_DWORD *)this + 66) |= 0x2000u;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 144);
    *((_QWORD *)this + 19) = -1LL;
    *((_QWORD *)this + 20) = -1LL;
    v19 = CAppResolverLinkParse::EncodePath(*v8, (unsigned __int16 **)this + 18);
    if ( v19 >= 0 )
      goto LABEL_26;
    v23 = 140LL;
  }
  else
  {
    v24 = (_WORD *)*((_QWORD *)this + 9);
    if ( v24 && *v24 )
      goto LABEL_26;
    if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((char *)this + 168) )
      goto LABEL_26;
    if ( !a4 )
      goto LABEL_26;
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (char *)this + 72,
            (char *)this + 168);
    if ( v19 >= 0 )
      goto LABEL_26;
    v23 = 146LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v23,
    (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
    (const char *)(unsigned int)v19);
LABEL_26:
  v20 = (_WORD *)*((_QWORD *)this + 9);
  if ( !v20 || !*v20 )
  {
    v21 = (_WORD *)*((_QWORD *)this + 18);
    if ( !v21 || !*v21 )
      v10 = -2147467259;
  }
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  pszStr1 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
  v33 = -1LL;
  v34 = -1LL;
  if ( (int)CAppResolverLinkParse::_GetTargetPath(a2, 0x4000u, (unsigned __int16 **)&pszStr1, &v28) >= 0 )
  {
    wcscpy(pszStr2, L"search-ms:");
    if ( !StrCmpNICW(pszStr1, pszStr2, 10) )
      *((_DWORD *)this + 66) |= 0x80000u;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
  if ( *(_QWORD *)this )
  {
    if ( **(_WORD **)this )
      return v10;
  }
  if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((char *)this + 120) )
  {
    FileNameW = PathFindFileNameW(*v8);
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            this,
            FileNameW,
            -1LL);
    v10 = v26;
    if ( v26 >= 0 )
      return v10;
    v27 = 176LL;
LABEL_54:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v26);
    return v10;
  }
  if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((char *)this + 72) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB8,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)0x80004005LL);
    return (unsigned int)-2147467259;
  }
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          this,
          (char *)this + 72);
  v10 = v26;
  if ( v26 < 0 )
  {
    v27 = 180LL;
    goto LABEL_54;
  }
  return v10;
}

/*
 * XREFs of ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180220080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006F710 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800745A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A0BEC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C1684 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x180214EDC (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180215130 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 *     ?IsBlockedAumid@RadialControllerSettings@SystemSettings@@YAHPEBG@Z @ 0x18022130C (-IsBlockedAumid@RadialControllerSettings@SystemSettings@@YAHPEBG@Z.c)
 *     ?ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z @ 0x1802213FC (-ShouldIncludeDesktopWindow@RadialControllerSettings@SystemSettings@@YA_NQEAUHWND__@@@Z.c)
 *     ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1802715B4 (-GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1802921B0 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::RadialControllerSettings::EnumAppWindowProc(
        SystemSettings::RadialControllerSettings *a1,
        HWND a2)
{
  unsigned __int16 **v4; // r8
  unsigned int ImmersiveAppIdFromWindow; // eax
  __int64 v6; // rdx
  HRESULT Instance; // eax
  __int64 v8; // r15
  int v9; // eax
  char *v10; // rdi
  const char *v11; // r9
  const unsigned __int16 *v12; // rdx
  WCHAR *LastPathSegment; // rax
  const char *v14; // r9
  __int64 v15; // rax
  PCWSTR pszItem; // [rsp+40h] [rbp-308h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp-300h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-2F0h] BYREF
  char *v21; // [rsp+60h] [rbp-2E8h]
  __int64 v22; // [rsp+68h] [rbp-2E0h]
  char *v23; // [rsp+70h] [rbp-2D8h]
  _OWORD v24[2]; // [rsp+80h] [rbp-2C8h] BYREF
  void *v25[4]; // [rsp+A0h] [rbp-2A8h] BYREF
  void *v26[4]; // [rsp+C0h] [rbp-288h] BYREF
  __int128 v27; // [rsp+E0h] [rbp-268h] BYREF
  __int128 v28; // [rsp+F0h] [rbp-258h]
  DWORD v29; // [rsp+100h] [rbp-248h]
  WCHAR Filename[264]; // [rsp+110h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  v22 = -2LL;
  pszItem = 0LL;
  if ( !a2 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      157LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)0x8000FFFFLL);
  if ( SystemSettings::RadialControllerSettings::ShouldIncludeDesktopWindow(a1, a2) && a2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszItem,
      0LL);
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow((HWND)a1, (HWND)&pszItem, v4);
    v6 = 0x80000000LL;
    if ( (int)(ImmersiveAppIdFromWindow + 0x80000000) >= 0 && ImmersiveAppIdFromWindow != -2147023728 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        168LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        (const char *)ImmersiveAppIdFromWindow);
    if ( !pszItem )
    {
      if ( !*(_QWORD *)a2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
        Instance = CoCreateInstance(
                     &CLSID_StartMenuCacheAndAppResolver,
                     0LL,
                     3u,
                     &GUID_de25675a_72de_44b4_9373_05170450c140,
                     (LPVOID *)a2);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            175LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)Instance);
      }
      v8 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&pszItem,
          0LL);
        v9 = (*(__int64 (__fastcall **)(__int64, SystemSettings::RadialControllerSettings *, PCWSTR *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 40LL))(
               v8,
               a1,
               &pszItem,
               0LL,
               0LL,
               0LL);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            180LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)v9);
      }
    }
    if ( pszItem
      && !(unsigned int)SystemSettings::RadialControllerSettings::IsBlockedAumid(
                          (SystemSettings::RadialControllerSettings *)pszItem,
                          (const unsigned __int16 *)v6)
      && GetWindowThreadProcessId((HWND)a1, &dwProcessId) )
    {
      v10 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
      v21 = v10;
      v23 = v10;
      if ( v10 == (char *)-1LL )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xBE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
          v11);
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        pv = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        GetNormalDisplayNameFromAppId(pszItem, (unsigned __int16 **)&pv);
        v25[3] = (void *)7;
        v25[2] = 0LL;
        LOWORD(v25[0]) = 0;
        v26[3] = (void *)7;
        v26[2] = 0LL;
        LOWORD(v26[0]) = 0;
        *((_QWORD *)&v28 + 1) = 7LL;
        *(_QWORD *)&v28 = 0LL;
        LOWORD(v27) = 0;
        v29 = 0;
        try
        {
          v29 = dwProcessId;
          std::wstring::assign(v25, (void *)pszItem);
          memset_0(Filename, 0, 0x208uLL);
          if ( K32GetModuleFileNameExW(v10, 0LL, Filename, 0x103u) )
          {
            std::wstring::assign(v26, Filename);
            LastPathSegment = (WCHAR *)wil::FindLastPathSegment(Filename, v12);
            std::wstring::assign((void **)&v27, LastPathSegment);
          }
          std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
            *((__int64 **)a2 + 1),
            &v20,
            (__int64)v25);
          if ( v20 == **((_QWORD **)a2 + 1) )
          {
            if ( pv )
              std::wstring::assign((void **)&v27, pv);
            v15 = std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator[](
                    *((__int64 **)a2 + 1),
                    v25);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v15, (__int64)v25);
            v24[0] = v27;
            v24[1] = v28;
            InputDial::InputDialTraceProvider::Info(
              "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              "na",
              0xE1u,
              "EnumAppWindowProc: aumid=%ws, friendlyName=%ws",
              pszItem,
              v24);
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xE4,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            v14);
          v10 = v21;
        }
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v25);
        if ( pv )
          CoTaskMemFree(pv);
      }
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
    }
  }
  if ( pszItem )
    CoTaskMemFree((LPVOID)pszItem);
  return 1LL;
}

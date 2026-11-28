/*
 * XREFs of ReportNavigationRestriction @ 0x18023C750
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800D8CC8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A818C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18023A428 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     TestHook_SimpleShellMessageBox @ 0x18023C940 (TestHook_SimpleShellMessageBox.c)
 */

__int64 __fastcall ReportNavigationRestriction(__int64 a1, HWND a2, __int64 a3)
{
  int v5; // ebx
  int v6; // edi
  int v7; // eax
  int v8; // eax
  DWORD pcbData; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *pvData; // [rsp+48h] [rbp-11h] BYREF
  __int64 v12; // [rsp+50h] [rbp-9h] BYREF
  __int64 v13; // [rsp+58h] [rbp-1h]
  __int64 v14; // [rsp+60h] [rbp+7h]
  LPCWSTR lpcText[3]; // [rsp+68h] [rbp+Fh] BYREF
  LPCWSTR lpcTitle[3]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  memset(lpcTitle, 0, sizeof(lpcTitle));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         g_hinst,
         0xC930u,
         a3,
         (const unsigned __int16 **)&pvData,
         (unsigned __int16 *)&pcbData)
    && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)lpcTitle,
               (__int64)pvData,
               (unsigned __int16)pcbData),
        v5 >= 0) )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"EduSharedPCMode",
      0x20010010u,
      0LL,
      &pvData,
      &pcbData);
    v6 = -((_DWORD)pvData != 1);
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, 2147794944LL, &v12);
    v5 = v7;
    if ( v7 >= 0 )
    {
      memset(lpcText, 0, sizeof(lpcText));
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
             (__int64)lpcText,
             g_hinst,
             (unsigned int)(v6 + 51506),
             v12);
      v5 = v8;
      if ( v8 >= 0 )
      {
        TestHook_SimpleShellMessageBox(a2, lpcText[0], lpcTitle[0], 0x30u);
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x990,
          (__int64)"shell\\shell32\\explorerbrowser.cpp",
          (const char *)(unsigned int)v8);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpcText);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x98D,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x987,
      (__int64)"shell\\shell32\\explorerbrowser.cpp",
      (const char *)(unsigned int)v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpcTitle);
  return (unsigned int)v5;
}

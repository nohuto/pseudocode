/*
 * XREFs of ReportNavigationRestriction @ 0x1802E9040
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180140020 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802E67D0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?UseEduFriendlyStringForSharedPCMode@@YA_NXZ @ 0x1802E79D0 (-UseEduFriendlyStringForSharedPCMode@@YA_NXZ.c)
 *     TestHook_SimpleShellMessageBox @ 0x1802E91F0 (TestHook_SimpleShellMessageBox.c)
 */

__int64 __fastcall ReportNavigationRestriction(__int64 a1, HWND a2, __int64 a3)
{
  int v5; // ebx
  char v6; // al
  BOOL v7; // edi
  int v8; // eax
  int v9; // eax
  unsigned __int16 v11; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-11h] BYREF
  __int64 v13; // [rsp+40h] [rbp-9h] BYREF
  __int64 v14; // [rsp+48h] [rbp-1h]
  __int64 v15; // [rsp+50h] [rbp+7h]
  LPCWSTR lpcText[3]; // [rsp+58h] [rbp+Fh] BYREF
  LPCWSTR lpcTitle[3]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  memset(lpcTitle, 0, sizeof(lpcTitle));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC930u, a3, (const unsigned __int16 **)&v12, &v11)
    && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (LPVOID *)lpcTitle,
               (__int64)v12,
               v11),
        v5 >= 0) )
  {
    v6 = UseEduFriendlyStringForSharedPCMode();
    v13 = 0LL;
    v14 = 0LL;
    v7 = v6 != 0;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, 2147794944LL, &v13);
    v5 = v8;
    if ( v8 >= 0 )
    {
      memset(lpcText, 0, sizeof(lpcText));
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
             (__int64)lpcText,
             g_hinst,
             (unsigned int)(v7 + 51505),
             v13);
      v5 = v9;
      if ( v9 >= 0 )
      {
        TestHook_SimpleShellMessageBox(a2, lpcText[0], lpcTitle[0], 0x30u);
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x994,
          (__int64)"shell\\shell32\\explorerbrowser.cpp",
          (const char *)(unsigned int)v9);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpcText);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x991,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98B,
      (__int64)"shell\\shell32\\explorerbrowser.cpp",
      (const char *)(unsigned int)v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpcTitle);
  return (unsigned int)v5;
}

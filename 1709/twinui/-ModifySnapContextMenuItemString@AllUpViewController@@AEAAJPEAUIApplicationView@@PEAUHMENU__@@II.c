/*
 * XREFs of ?ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II@Z @ 0x1802F65E0
 * Callers:
 *     ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x1802F58F0 (-GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180061A60 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD708 (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AllUpViewController::ModifySnapContextMenuItemString(
        AllUpViewController *this,
        IApplicationView *appView,
        HMENU menu,
        unsigned int commandId,
        unsigned int stringFormatId)
{
  UINT_PTR v5; // r14
  const char *v8; // r9
  int v10; // esi
  unsigned int LastError; // ebx
  HRESULT ViewTitle; // eax
  wchar_t *pszStringData; // rbx
  int v14; // edi
  wchar_t *v15; // rax
  HRESULT v16; // eax
  const char *v17; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appName; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > menuString; // [rsp+48h] [rbp-38h] BYREF
  WCHAR maxNameLengthString[12]; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v5 = commandId;
  if ( !LoadStringW((HINSTANCE)&LInf, 0x32F1u, maxNameLengthString, 10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x149u,
             "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
             v8);
  v10 = wcstol(maxNameLengthString, 0LL, 10);
  if ( v10 )
  {
    memset(&appName, 0, sizeof(appName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appName);
    appName._cchStringData = -1LL;
    appName._cchStringDataCapacity = -1LL;
    ViewTitle = ApplicationViewHelpers::GetViewTitle(appView, &appName._pszStringData);
    LastError = ViewTitle;
    if ( ViewTitle >= 0 )
    {
      pszStringData = appName._pszStringData;
      v14 = 0;
      v15 = appName._pszStringData;
      if ( *appName._pszStringData )
      {
        while ( 1 )
        {
          v15 = CharNextW(v15);
          if ( ++v14 == v10 )
          {
            if ( *v15 )
              break;
          }
          if ( !*v15 )
            goto LABEL_13;
        }
        *(_DWORD *)v15 = 8230;
      }
LABEL_13:
      appName._cchStringDataCapacity = -1LL;
      appName._cchStringData = -1LL;
      memset(&menuString, 0, sizeof(menuString));
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
              &menuString,
              (HINSTANCE__ *)&LInf,
              stringFormatId,
              pszStringData);
      LastError = v16;
      if ( v16 >= 0 )
      {
        if ( ModifyMenuW(menu, v5, 0, v5, menuString._pszStringData) )
          LastError = 0;
        else
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        0x16Eu,
                        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
                        v17);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x166u,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&menuString);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x14Fu,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        ViewTitle);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appName);
  }
  else
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x14Bu,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      -2147418113);
  }
  return LastError;
}

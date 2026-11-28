/*
 * XREFs of ?ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II@Z @ 0x18042BCA8
 * Callers:
 *     ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x18042B080 (-GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800F29D0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180149B4C (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall AllUpViewController::ModifySnapContextMenuItemString(
        AllUpViewController *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3),
        HMENU a3,
        unsigned int a4,
        unsigned int a5)
{
  UINT_PTR v5; // r14
  const char *v8; // r9
  int v10; // esi
  unsigned int LastError; // ebx
  unsigned __int16 **v12; // r8
  int ViewTitle; // eax
  LPCWSTR v14; // rbx
  int v15; // edi
  WCHAR *v16; // rax
  int v17; // eax
  const char *v18; // r9
  LPCWSTR lpsz; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-40h]
  LPCWSTR lpNewItem[3]; // [rsp+48h] [rbp-38h] BYREF
  WCHAR Buffer[12]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v5 = a4;
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x32F1u, Buffer, 10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x13F,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
             v8);
  v10 = wcstol((const wchar_t *)Buffer, 0LL, 10);
  if ( v10 )
  {
    lpsz = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v20 = -1LL;
    v21 = -1LL;
    ViewTitle = ApplicationViewHelpers::GetViewTitle(a2, (unsigned __int16 **)&lpsz, v12);
    LastError = ViewTitle;
    if ( ViewTitle >= 0 )
    {
      v14 = lpsz;
      v15 = 0;
      v16 = (WCHAR *)lpsz;
      if ( *lpsz )
      {
        while ( 1 )
        {
          v16 = CharNextW(v16);
          if ( ++v15 == v10 )
          {
            if ( *v16 )
              break;
          }
          if ( !*v16 )
            goto LABEL_13;
        }
        *(_DWORD *)v16 = 8230;
      }
LABEL_13:
      v21 = -1LL;
      v20 = -1LL;
      memset(lpNewItem, 0, sizeof(lpNewItem));
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
              (__int64)lpNewItem,
              (HINSTANCE)&_ImageBase,
              a5,
              v14);
      LastError = v17;
      if ( v17 >= 0 )
      {
        if ( ModifyMenuW(a3, v5, 0, v5, lpNewItem[0]) )
          LastError = 0;
        else
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x164,
                        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
                        v18);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x15C,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          (const char *)(unsigned int)v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpNewItem);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        (const char *)(unsigned int)ViewTitle);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  }
  else
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)0x8000FFFFLL);
  }
  return LastError;
}

/*
 * XREFs of ?SetEnterpriseId@BadgeWindow@@UEAAJPEBG@Z @ 0x180354530
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall BadgeWindow::SetEnterpriseId(BadgeWindow *this, const unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  char *v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (char *)this + 72;
  if ( a2 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v5,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE2,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    if ( !SetWindowTextW(*((HWND *)this + 3), *((LPCWSTR *)this + 9)) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xE3,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        v9);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  }
  return 0LL;
}

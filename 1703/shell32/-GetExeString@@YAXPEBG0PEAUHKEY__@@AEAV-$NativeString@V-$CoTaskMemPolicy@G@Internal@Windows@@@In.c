/*
 * XREFs of ?GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180240518
 * Callers:
 *     ?HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z @ 0x1802408C0 (-HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180241208 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?_GetExeFromQuerySourceByKey@@YAJPEAUHKEY__@@PEAPEAG@Z @ 0x1802440CC (-_GetExeFromQuerySourceByKey@@YAJPEAUHKEY__@@PEAPEAG@Z.c)
 */

char __fastcall GetExeString(const WCHAR *a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  int ExeFromQuerySourceByKey; // eax
  bool v7; // sf
  HKEY v8; // rcx
  unsigned __int16 **v9; // rdx
  HKEY hkAssoc[2]; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-18h]

  LOBYTE(ExeFromQuerySourceByKey) = IsBrowserExtension(a1);
  if ( !(_BYTE)ExeFromQuerySourceByKey )
    return ExeFromQuerySourceByKey;
  hKey = 0LL;
  *(_OWORD *)hkAssoc = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hkAssoc,
    0LL);
  ExeFromQuerySourceByKey = RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, hkAssoc);
  v7 = ExeFromQuerySourceByKey < 0;
  if ( ExeFromQuerySourceByKey > 0 )
  {
    ExeFromQuerySourceByKey = (unsigned __int16)ExeFromQuerySourceByKey | 0x80070000;
    v7 = ExeFromQuerySourceByKey < 0;
  }
  if ( !v7 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a4);
    v8 = hkAssoc[0];
    *(_QWORD *)(a4 + 8) = -1LL;
    v9 = (unsigned __int16 **)a4;
    *(_QWORD *)(a4 + 16) = -1LL;
    *(_QWORD *)a4 = 0LL;
    if ( v8 )
    {
LABEL_8:
      LOBYTE(ExeFromQuerySourceByKey) = _GetExeFromQuerySourceByKey(v8, v9);
      goto LABEL_9;
    }
    ExeFromQuerySourceByKey = _GetExeFromQuerySourceByKey(hkAssoc[1], (unsigned __int16 **)a4);
    if ( ExeFromQuerySourceByKey == -2147024894 )
    {
      v8 = hKey;
      v9 = (unsigned __int16 **)a4;
      goto LABEL_8;
    }
  }
LABEL_9:
  if ( hKey )
    LOBYTE(ExeFromQuerySourceByKey) = RegCloseKey(hKey);
  if ( hkAssoc[1] )
    LOBYTE(ExeFromQuerySourceByKey) = RegCloseKey(hkAssoc[1]);
  if ( hkAssoc[0] )
    LOBYTE(ExeFromQuerySourceByKey) = RegCloseKey(hkAssoc[0]);
  return ExeFromQuerySourceByKey;
}

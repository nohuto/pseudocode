/*
 * XREFs of ?_CreateFileLinks@CFSFolder@@IEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIDataObject@@PEBGK@Z @ 0x180424CB8
 * Callers:
 *     ?CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18041E810 (-CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateLinksEx @ 0x1802822B0 (SHCreateLinksEx.c)
 */

__int64 __fastcall CFSFolder::_CreateFileLinks(
        CFSFolder *this,
        HWND a2,
        struct IUnknown *a3,
        struct IDataObject *a4,
        const unsigned __int16 *pszStr1,
        __int16 a6)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  WCHAR pszStr2[264]; // [rsp+40h] [rbp-248h] BYREF

  result = CFSFolder::_GetPath(this, pszStr2);
  if ( (int)result >= 0 )
  {
    v10 = 1;
    if ( pszStr1 && StrCmpICW(pszStr1, pszStr2) )
    {
      v10 = 3;
      if ( (a6 & 0x400) == 0 )
        v10 = 7;
    }
    return SHCreateLinksEx(a2, (__int64)a3, (char *)pszStr2, (__int64)a4, v10, 0LL, 0);
  }
  return result;
}

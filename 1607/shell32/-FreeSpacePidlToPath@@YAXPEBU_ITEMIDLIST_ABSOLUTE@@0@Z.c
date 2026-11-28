/*
 * XREFs of ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802EA5EC
 * Callers:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall FreeSpacePidlToPath(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  WCHAR *v3; // rbx
  WCHAR v4[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = 0LL;
  if ( SHGetPathFromIDListEx(a1, pszPath, 0x104u, 2) )
  {
    v4[0] = 0;
    if ( a2 )
    {
      SHGetPathFromIDListEx(a2, v4, 0x104u, 2);
      if ( v4[0] )
        v3 = v4;
    }
    SHChangeNotify(0x40000, 5u, pszPath, v3);
  }
}

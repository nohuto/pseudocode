/*
 * XREFs of ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180042A20
 * Callers:
 *     ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180042BF0 (-GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     SHGetStockIconInfo @ 0x180042CE0 (SHGetStockIconInfo.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall CExtractIcon::_GetIconLocationW(
        CExtractIcon *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  unsigned __int64 v7; // rbp
  HRESULT result; // eax
  char *v10; // rbx
  WCHAR *szPath; // rsi
  SHSTOCKICONID v12; // ecx
  int iIcon; // edx
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-268h] BYREF

  v7 = a4;
  *a3 = 0;
  result = 1;
  if ( (a2 & 0x40) != 0 )
  {
    v10 = (char *)this + 88;
  }
  else if ( a2 >= 0 || (v10 = (char *)this + 72, !*((_QWORD *)this + 9)) && *((int *)this + 20) < 0 )
  {
    if ( (a2 & 1) == 0 || (v10 = (char *)this + 56, !*((_QWORD *)this + 7)) && *((int *)this + 16) < 0 )
      v10 = (char *)this + 40;
  }
  if ( v10 )
  {
    szPath = *(WCHAR **)v10;
    if ( *(_QWORD *)v10 )
    {
      iIcon = *((_DWORD *)v10 + 2);
    }
    else
    {
      v12 = *((_DWORD *)v10 + 2);
      if ( v12 < SIID_DOCNOASSOC )
        return result;
      psii.cbSize = 544;
      szPath = psii.szPath;
      result = SHGetStockIconInfo(v12, 0, &psii);
      iIcon = psii.iIcon;
      if ( result < 0 )
        return result;
    }
    *a6 = *((_DWORD *)this + 8);
    *a5 = iIcon;
    if ( v10 == (char *)this + 88 )
      Shell_GetCachedImageIndexW(szPath, iIcon, *((_DWORD *)this + 8));
    return StringCchCopyW(a3, v7, szPath);
  }
  return result;
}

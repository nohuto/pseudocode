/*
 * XREFs of ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800F7120
 * Callers:
 *     ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800F72A0 (-GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetStockIconInfo @ 0x1800E7400 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CExtractIcon::_GetIconLocationW(
        CExtractIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v7; // rbp
  unsigned int v9; // ecx
  __int64 v10; // rax
  _DWORD *v11; // rdi
  WCHAR *szPath; // rsi
  int iIcon; // edx
  SHSTOCKICONID v15; // ecx
  HRESULT v16; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-268h] BYREF

  v7 = a4;
  *(_WORD *)a3 = 0;
  v9 = 1;
  if ( (a2 & 0x40) != 0 )
  {
    v10 = 88LL;
  }
  else if ( a2 < 0 && (*((_QWORD *)this + 9) || *((int *)this + 20) >= 0) )
  {
    v10 = 72LL;
  }
  else if ( (a2 & 1) != 0 && (*((_QWORD *)this + 7) || *((int *)this + 16) >= 0) )
  {
    v10 = 56LL;
  }
  else
  {
    v10 = 40LL;
  }
  v11 = (_DWORD *)((char *)this + v10);
  if ( (CExtractIcon *)((char *)this + v10) )
  {
    szPath = *(WCHAR **)v11;
    if ( *(_QWORD *)v11 )
    {
      iIcon = v11[2];
    }
    else
    {
      if ( (int)v11[2] < 0 )
        return v9;
      v15 = v11[2];
      psii.cbSize = 544;
      szPath = psii.szPath;
      v16 = SHGetStockIconInfo(v15, 0, &psii);
      iIcon = psii.iIcon;
      v9 = v16;
      if ( v16 < 0 )
        return v9;
    }
    *a6 = *((_DWORD *)this + 8);
    *a5 = iIcon;
    if ( v11 == (_DWORD *)((char *)this + 88) )
      Shell_GetCachedImageIndexW(szPath, iIcon, *((_DWORD *)this + 8));
    return (unsigned int)StringCchCopyW(a3, v7, (char *)szPath);
  }
  return v9;
}

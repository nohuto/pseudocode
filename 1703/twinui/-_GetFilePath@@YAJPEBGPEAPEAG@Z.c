/*
 * XREFs of ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x1804C2544
 * Callers:
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x1804C3010 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x1804C3094 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFilePath(const wchar_t *pszIdentity, wchar_t **ppszFilePath)
{
  unsigned __int64 v4; // rsi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rax
  wchar_t *v8; // rcx
  __int64 v9; // rcx
  wchar_t *v10; // rax
  __int64 v11; // rdi
  wchar_t v12; // r8
  unsigned __int64 v14; // [rsp+20h] [rbp-268h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDir; // [rsp+30h] [rbp-258h] BYREF
  wchar_t szPath[264]; // [rsp+50h] [rbp-238h] BYREF

  *ppszFilePath = 0LL;
  memset(&spszDir, 0, sizeof(spszDir));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
  v4 = -1LL;
  spszDir._cchStringData = -1LL;
  spszDir._cchStringDataCapacity = -1LL;
  v5 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &spszDir._pszStringData);
  if ( v5 >= 0 )
  {
    v5 = PathCchCombine(szPath, 0x104uLL, spszDir._pszStringData, pszIdentity);
    if ( v5 >= 0 )
    {
      v7 = 260LL;
      v8 = szPath;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      v5 = -2147024809;
      if ( v7 )
      {
        v5 = 0;
        v9 = 260 - v7;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v5 >= 0 )
      {
        v5 = 0;
        v10 = &szPath[v9];
        v11 = 260 - v9;
        if ( 260 == v9 )
          goto LABEL_17;
        v6 = 2147483646LL;
        v9 = (char *)L".lnk" - (char *)v10;
        while ( v6 )
        {
          v12 = *(wchar_t *)((char *)v10 + v9);
          if ( !v12 )
            break;
          *v10 = v12;
          --v6;
          ++v10;
          if ( !--v11 )
            goto LABEL_17;
        }
        if ( !v11 )
        {
LABEL_17:
          --v10;
          v5 = -2147024774;
        }
        *v10 = 0;
        if ( v5 >= 0 )
        {
          do
            ++v4;
          while ( szPath[v4] );
          v5 = _AllocStringWorker<CTCoAllocPolicy>((void *)v9, v6, szPath, v4, v14, ppszFilePath);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
  return (unsigned int)v5;
}

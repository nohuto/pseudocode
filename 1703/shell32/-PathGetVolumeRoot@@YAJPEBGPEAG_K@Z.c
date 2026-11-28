/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180050F00
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800511D0 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x18026D740 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

HRESULT __fastcall PathGetVolumeRoot(char *a1, char *a2)
{
  WCHAR *v2; // rax
  __int64 v4; // rdx
  signed __int64 v5; // r8
  int v6; // r9d
  WCHAR v7; // cx
  DWORD FileAttributesW; // eax
  unsigned __int64 v9; // r8
  __int16 v10; // bx
  int v11; // edi
  __int64 v12; // rdx
  char *v13; // rcx
  int v14; // r9d
  __int16 v15; // ax
  HRESULT result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = pszPath;
  *(_WORD *)a2 = 0;
  v4 = 260LL;
  v5 = a1 - (char *)pszPath;
  v6 = 0;
  while ( v4 != -2147483386 )
  {
    v7 = *(WCHAR *)((char *)v2 + v5);
    if ( !v7 )
      break;
    *v2++ = v7;
    if ( !--v4 )
    {
      --v2;
      v6 = -2147024774;
      break;
    }
  }
  *v2 = 0;
  if ( v6 < 0 )
    return v6;
  while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
  {
    FileAttributesW = GetFileAttributesW(pszPath);
    v10 = FileAttributesW;
    if ( FileAttributesW == -1 )
    {
      result = ResultFromKnownLastError();
      v11 = result;
      if ( result < 0 )
        return result;
    }
    else
    {
      v11 = 0;
    }
    if ( (v10 & 0x10) != 0 && (v10 & 0x400) != 0 )
    {
      v11 = PathResolveReparsePoints(pszPath, pszPath, v9);
      if ( v11 == 1 )
        break;
    }
    if ( v11 < 0 )
      return v11;
  }
  v12 = 260LL;
  v13 = a2;
  v14 = 0;
  while ( v12 != -2147483386 )
  {
    v15 = *(_WORD *)&v13[(char *)pszPath - a2];
    if ( !v15 )
      break;
    *(_WORD *)v13 = v15;
    v13 += 2;
    if ( !--v12 )
    {
      v13 -= 2;
      v14 = -2147024774;
      break;
    }
  }
  *(_WORD *)v13 = 0;
  if ( v14 < 0 )
    return v14;
  else
    return PathCchAddBackslash((PWSTR)a2, 0x104uLL);
}

/*
 * XREFs of GetLocalizedName @ 0x1801F43C8
 * Callers:
 *     GetMUIString @ 0x1801F2648 (GetMUIString.c)
 *     MatchStandardNameEnumProc @ 0x1801F4FA0 (MatchStandardNameEnumProc.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     StringCchCopyW @ 0x1801F2B60 (StringCchCopyW.c)
 *     StringLengthWorkerW_0 @ 0x1801F361C (StringLengthWorkerW_0.c)
 *     FindResourceId @ 0x1801F4004 (FindResourceId.c)
 *     GetStringFromReg @ 0x1801F4C18 (GetStringFromReg.c)
 *     LoadStringResource @ 0x1801F4E60 (LoadStringResource.c)
 *     LoadMUILibraryW @ 0x1801F59D8 (LoadMUILibraryW.c)
 */

HRESULT __fastcall GetLocalizedName(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest)
{
  BOOL v8; // esi
  int StringFromReg; // edi
  bool v11; // zf
  char *v12; // r8
  int v13; // r9d
  WCHAR *v14; // rax
  size_t v15; // rbx
  __int64 v16; // rcx
  WCHAR v17; // dx
  HINSTANCE MUILibraryW; // rbx
  HRESULT result; // eax
  size_t pcchLength; // [rsp+30h] [rbp-398h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-390h] BYREF
  wchar_t v22[24]; // [rsp+40h] [rbp-388h] BYREF
  wchar_t pszSrc[128]; // [rsp+70h] [rbp-358h] BYREF
  wchar_t Buffer[264]; // [rsp+170h] [rbp-258h] BYREF

  v8 = 0;
  StringFromReg = -2147467259;
  memset_0(pszSrc, 0, sizeof(pszSrc));
  v11 = dword_1803C4890 == 0;
  cbData = 256;
  *pszDest = 0;
  if ( v11 )
  {
    dword_1803C4890 = 1;
    if ( GetSystemDirectoryW((LPWSTR)Buffer, 0x104u) && StringLengthWorkerW_0(Buffer, 0x104uLL, &pcchLength) >= 0 )
    {
      v13 = 0;
      v14 = (WCHAR *)&Buffer[pcchLength];
      v15 = 260 - pcchLength;
      if ( 260 == pcchLength )
        goto LABEL_11;
      v16 = 2147483646LL;
      v12 = (char *)((char *)L"\\tzres.dll" - (char *)v14);
      while ( v16 )
      {
        v17 = *(WCHAR *)((char *)v14 + (_QWORD)v12);
        if ( !v17 )
          break;
        *v14 = v17;
        --v16;
        ++v14;
        if ( !--v15 )
          goto LABEL_11;
      }
      if ( !v15 )
      {
LABEL_11:
        --v14;
        v13 = -2147024774;
      }
      *v14 = 0;
      if ( v13 >= 0 )
      {
        MUILibraryW = LoadMUILibraryW((PCWSTR)Buffer, 0, (LANGID)v12);
        if ( MUILibraryW )
        {
          memset_0(v22, 0, 0x24uLL);
          dword_1803C4890 = 0;
          v8 = 1;
          StringFromReg = GetStringFromReg(hKey, a3, v22, 0x12uLL, 18);
          if ( StringFromReg >= 0 )
          {
            StringFromReg = FindResourceId(v22, (int *)&pcchLength);
            if ( StringFromReg >= 0 )
            {
              StringFromReg = LoadStringResource(MUILibraryW);
              if ( StringFromReg >= 0 )
              {
                StringFromReg = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
                v8 = StringFromReg < 0;
              }
            }
          }
          FreeLibrary(MUILibraryW);
        }
      }
    }
    if ( !dword_1803C4890 && !v8 )
      return StringFromReg;
  }
  if ( RegQueryValueExW(hKey, a4, 0LL, 0LL, (LPBYTE)pszSrc, &cbData) )
    return -2147467259;
  result = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
  if ( result >= 0 )
    return 262659;
  return result;
}

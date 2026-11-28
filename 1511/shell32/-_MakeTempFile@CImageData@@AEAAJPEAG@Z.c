/*
 * XREFs of ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x18030CD4C
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x18030C390 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CImageData::_MakeTempFile(CImageData *this, unsigned __int16 *a2)
{
  int v4; // edi
  __int64 v5; // r8
  char *v6; // r8
  WCHAR pszPath; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v9[526]; // [rsp+22h] [rbp-226h] BYREF

  pszPath = 0;
  v4 = 0;
  memset_0(v9, 0, 0x206uLL);
  v5 = *((_QWORD *)this + 9);
  if ( v5 )
  {
    v6 = (char *)(v5 + 40);
    if ( *(_WORD *)v6 )
    {
      v4 = StringCchCopyW((char *)&pszPath, 260LL, v6);
      if ( v4 < 0 )
        return (unsigned int)v4;
      PathRemoveFileSpecW(&pszPath);
      goto LABEL_7;
    }
  }
  if ( !GetTempPathW(0x104u, &pszPath) )
  {
    v4 = -2147467259;
LABEL_7:
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  if ( GetTempFileNameW(&pszPath, L"SIV", 0, a2) )
  {
    SetFileAttributesW(a2, 0x106u);
    SHChangeNotify(2, 5u, a2, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}

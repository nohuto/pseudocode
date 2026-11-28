/*
 * XREFs of ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x18027788C
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180276F80 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CImageData::_MakeTempFile(CImageData *this, unsigned __int16 *a2)
{
  int v4; // edi
  __int64 v5; // r8
  char *v6; // r8
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  v5 = *((_QWORD *)this + 9);
  if ( v5 )
  {
    v6 = (char *)(v5 + 40);
    if ( *(_WORD *)v6 )
    {
      v4 = StringCchCopyW((char *)pszPath, 260LL, v6);
      if ( v4 < 0 )
        return (unsigned int)v4;
      PathRemoveFileSpecW(pszPath);
      goto LABEL_7;
    }
  }
  if ( !GetTempPathW(0x104u, pszPath) )
  {
    v4 = -2147467259;
LABEL_7:
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  if ( GetTempFileNameW(pszPath, L"SIV", 0, a2) )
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

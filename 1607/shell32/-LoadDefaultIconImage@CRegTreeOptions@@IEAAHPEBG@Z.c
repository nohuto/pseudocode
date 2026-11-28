/*
 * XREFs of ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x1803C3C30
 * Callers:
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x1803C3D50 (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1803C3FF8 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     ImageList_ReplaceIcon @ 0x18002B13C (ImageList_ReplaceIcon.c)
 *     ExtractIconExW @ 0x1800622C0 (ExtractIconExW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegTreeOptions::LoadDefaultIconImage(HIMAGELIST *this, char *a2)
{
  unsigned int v3; // edi
  int v4; // eax
  HICON IconW; // rax
  int v6; // ebx
  HICON phiconSmall[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszIconFile[272]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = 4;
  if ( (int)StringCchCopyW((char *)pszIconFile, 270LL, a2) >= 0 )
  {
    phiconSmall[0] = 0LL;
    v4 = PathParseIconLocationW(pszIconFile);
    if ( pszIconFile[0] )
    {
      v6 = -v4;
      ExtractIconExW(pszIconFile, -v4, 0LL, phiconSmall, 1u);
      IconW = phiconSmall[0];
      if ( phiconSmall[0] )
      {
LABEL_7:
        v3 = ImageList_ReplaceIcon(this[7], -1, IconW);
        DestroyIcon(phiconSmall[0]);
        return v3;
      }
      ExtractIconExW(pszIconFile, v6, phiconSmall, 0LL, 1u);
      IconW = phiconSmall[0];
    }
    else
    {
      IconW = LoadIconW(g_hinst, (LPCWSTR)v4);
      phiconSmall[0] = IconW;
    }
    if ( IconW )
      goto LABEL_7;
  }
  return v3;
}

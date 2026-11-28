/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180066340
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x18001E7A4 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804C8FB0 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180065CB4 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x180066008 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18007EA68 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     PrefetchFile @ 0x1800A83C0 (PrefetchFile.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800C9120 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C91E0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??8@YA?B_NAEBU_FILETIME@@0@Z @ 0x1804C7358 (--8@YA-B_NAEBU_FILETIME@@0@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1804C9440 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x1804C9700 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z @ 0x1804CA7EC (-_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804CAEA0 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804CAFB8 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x180555498 (ParseWallpaperFilenameForAppcompat.c)
 */

__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, const unsigned __int16 *a2, bool a3, char a4)
{
  signed int v4; // edi
  char v8; // r14
  bool v10; // bl
  unsigned int v12; // r9d
  unsigned int v13; // edx
  CMemoryCachedImage *v14; // rcx
  bool v15; // r8
  unsigned int v16; // edi
  LSTATUS v17; // eax
  unsigned int v18; // r9d
  unsigned int v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IStream *v20; // [rsp+50h] [rbp-B8h] BYREF
  struct _FILETIME v21; // [rsp+58h] [rbp-B0h] BYREF
  int pvData; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+6Ch] [rbp-9Ch]
  __int64 v24; // [rsp+70h] [rbp-98h]
  struct _FILETIME v25; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v26[260]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v27[128]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+388h] [rbp+280h] BYREF
  WCHAR v29[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v30[264]; // [rsp+7A8h] [rbp+6A0h] BYREF

  v4 = 0;
  LOBYTE(v19[0]) = 0;
  v8 = 1;
  memset_0(&pvData, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  StringCchCopyW(pszPath, 0x104uLL, a2);
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 314) )
  {
    if ( PathFileExistsW(pszPath) )
      v8 = 0;
    else
      v4 = -2147467259;
  }
  if ( PathFileExistsW((LPCWSTR)this + 314) )
  {
    if ( (int)CTranscodedImage::_GetTranscodedImageData((const WCHAR *)this, (BYTE *)&pvData) >= 0
      && CMemoryCachedImage::IsSameFile(pszPath, v26) )
    {
      LOBYTE(v19[0]) = 1;
      if ( !a4 && !*((_WORD *)this + 20) )
      {
        v8 = 0;
        *(_QWORD *)((char *)this + 1468) = v24;
      }
    }
    v4 = 0;
  }
  if ( v4 >= 0 && v8 )
  {
    if ( (int)ParseWallpaperFilenameForAppcompat(pszPath, v29) >= 0
      && CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v29, v30, v12) >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v20);
      if ( (int)GetStreamFromParsingName(v30, v13, &v20) >= 0
        && (int)CMemoryCachedImage::_GetFileStat(v14, v20, v15, &v21, &v19[1]) >= 0 )
      {
        v16 = v19[1];
        if ( !a4 && LOBYTE(v19[0]) && (unsigned __int8)operator==(&v25, &v21) && v23 == v16 )
          v8 = 0;
        if ( v8 )
        {
          memset_0(&pvData, 0, 0x320uLL);
          pvData = 115578;
          StringCchCopyW(v27, 0x80uLL, (const unsigned __int16 *)this + 606);
          v25 = v21;
          v23 = v16;
          StringCchCopyW(v26, 0x104uLL, pszPath);
          StringCchCopyW(v27, 0x80uLL, (const unsigned __int16 *)this + 606);
        }
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v20);
    }
    v4 = 0;
  }
  v10 = *((_WORD *)this + 20) != 0;
  if ( v4 < 0 )
    goto LABEL_14;
  if ( v8 )
  {
    PrefetchFile(pszPath, v23);
    v4 = CTranscodedImage::_TranscodeFile(this, pszPath, (LPCWSTR)this + 314);
    if ( v4 < 0 )
      goto LABEL_14;
    v24 = *(_QWORD *)((char *)this + 1468);
  }
  if ( !v10 || !v8 )
  {
LABEL_14:
    if ( !a3 )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( !a3 )
    CMemoryCachedImage::_Clone(this);
LABEL_15:
  CMemoryCachedImage::Reset(this);
LABEL_16:
  if ( v4 < 0 )
    goto LABEL_46;
  v4 = CMemoryCachedImage::Init(this, (PCWSTR)this + 314, a3, 0, 1);
  if ( v4 < 0 )
    goto LABEL_46;
  if ( v8 )
  {
    v17 = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", (LPCWSTR)this + 574, 8, 3u, &pvData, 0x320u);
    v4 = v17;
    if ( v17 > 0 )
      v4 = (unsigned __int16)v17 | 0x80070000;
  }
  if ( v4 < 0 )
  {
LABEL_46:
    if ( v10 && !a3 )
      CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 314);
    if ( !*((_WORD *)this + 314) && (!v10 || a3) )
    {
      v4 = ParseWallpaperFilenameForAppcompat(pszPath, v30);
      if ( v4 >= 0 )
      {
        v4 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v30, v29, v18);
        if ( v4 >= 0 )
          return (unsigned int)CMemoryCachedImage::Init(this, v29, a3, 0, 1);
      }
    }
  }
  return (unsigned int)v4;
}

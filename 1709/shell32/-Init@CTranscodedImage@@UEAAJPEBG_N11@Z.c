/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800B7500
 * Callers:
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x18044AEDC (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x18044B354 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180072104 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800B7260 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800B80E4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800B82E8 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     PrefetchFile @ 0x1800C97D0 (PrefetchFile.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800CA2D0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800CA330 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x18044B458 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x18044B70C (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z @ 0x18044CE3C (-_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18044D8A8 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x18044D9BC (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1804BEB90 (ParseWallpaperFilenameForAppcompat.c)
 */

__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, const unsigned __int16 *a2, bool a3, char a4)
{
  signed int v4; // edi
  char v8; // r14
  unsigned int v10; // edx
  bool v11; // al
  unsigned int v12; // r9d
  __int64 v13; // rdx
  CMemoryCachedImage *v14; // rcx
  bool v15; // r8
  unsigned int v16; // edi
  __int16 v17; // bx
  LSTATUS v18; // eax
  unsigned int v19; // r9d
  unsigned int v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IStream *v22; // [rsp+50h] [rbp-B8h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-B0h] BYREF
  int pvData; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v25; // [rsp+6Ch] [rbp-9Ch]
  __int64 v26; // [rsp+70h] [rbp-98h]
  FILETIME FileTime1; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v28[260]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v29[128]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+388h] [rbp+280h] BYREF
  WCHAR v31[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v32[264]; // [rsp+7A8h] [rbp+6A0h] BYREF

  v4 = 0;
  LOBYTE(v21[0]) = 0;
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
    if ( (int)CTranscodedImage::_GetTranscodedImageData(
                (const WCHAR *)this,
                (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)&pvData) >= 0
      && CMemoryCachedImage::IsSameFile(pszPath, v28) )
    {
      LOBYTE(v21[0]) = 1;
      v11 = (unsigned int)ReadPolicyForWallpaper(v31, v10) != 0;
      if ( !a4 && !*((_WORD *)this + 20) && !v11 )
      {
        v8 = 0;
        *(_QWORD *)((char *)this + 1468) = v26;
      }
    }
    v4 = 0;
  }
  if ( v4 >= 0 && v8 )
  {
    if ( (int)ParseWallpaperFilenameForAppcompat(pszPath, v32) >= 0
      && CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v32, v31, v12) >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v22);
      if ( (int)GetStreamFromParsingName(v31, v13, &v22) >= 0
        && (int)CMemoryCachedImage::_GetFileStat(v14, v22, v15, &FileTime2, &v21[1]) >= 0 )
      {
        v16 = v21[1];
        if ( !a4 && LOBYTE(v21[0]) && !CompareFileTime(&FileTime1, &FileTime2) && v25 == v16 )
          v8 = 0;
        if ( v8 )
        {
          memset_0(&pvData, 0, 0x320uLL);
          pvData = 115578;
          StringCchCopyW(v29, 0x80uLL, (const unsigned __int16 *)this + 606);
          FileTime1 = FileTime2;
          v25 = v16;
          StringCchCopyW(v28, 0x104uLL, pszPath);
          StringCchCopyW(v29, 0x80uLL, (const unsigned __int16 *)this + 606);
        }
      }
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v22);
    }
    v4 = 0;
  }
  v17 = *((_WORD *)this + 20);
  if ( v4 < 0 )
    goto LABEL_37;
  if ( v8 )
  {
    PrefetchFile(pszPath, v25);
    v4 = CTranscodedImage::_TranscodeFile(this, pszPath, (LPCWSTR)this + 314);
    if ( v4 < 0 )
      goto LABEL_37;
    v26 = *(_QWORD *)((char *)this + 1468);
  }
  if ( !v17 )
    goto LABEL_37;
  if ( v8 && !a3 )
    CMemoryCachedImage::_Clone(this);
  if ( !v8 )
  {
LABEL_37:
    if ( !a3 )
      goto LABEL_39;
  }
  CMemoryCachedImage::Reset(this);
LABEL_39:
  if ( v4 < 0 )
    goto LABEL_46;
  v4 = CMemoryCachedImage::Init(this, (PCWSTR)this + 314, a3, 0, 1);
  if ( v4 < 0 )
    goto LABEL_46;
  if ( v8 )
  {
    v18 = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", (LPCWSTR)this + 574, 8, 3u, &pvData, 0x320u);
    v4 = v18;
    if ( v18 > 0 )
      v4 = (unsigned __int16)v18 | 0x80070000;
  }
  if ( v4 < 0 )
  {
LABEL_46:
    if ( v17 && !a3 )
      CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 314);
    if ( !*((_WORD *)this + 314) && (!v17 || a3) )
    {
      v4 = ParseWallpaperFilenameForAppcompat(pszPath, v31);
      if ( v4 >= 0 )
      {
        v4 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v31, v32, v19);
        if ( v4 >= 0 )
          return (unsigned int)CMemoryCachedImage::Init(this, v32, a3, 0, 1);
      }
    }
  }
  return (unsigned int)v4;
}

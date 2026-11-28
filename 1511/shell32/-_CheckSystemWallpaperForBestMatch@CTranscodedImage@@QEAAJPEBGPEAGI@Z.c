/*
 * XREFs of ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1804C55F8
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18011C6D0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804C70CC (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18011BAD4 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z @ 0x1804C48DC (-ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CTranscodedImage::_CheckSystemWallpaperForBestMatch(CTranscodedImage *this, WCHAR *a2, char *a3)
{
  char IsDefaultSystemImage; // al
  HMONITOR v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ecx
  const WCHAR *v10; // rbx
  DWORD FileAttributesW; // eax
  __int64 result; // rax
  struct tagRECT pt; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF

  IsDefaultSystemImage = ImageFilepathIsDefaultSystemImage(a2);
  *((_BYTE *)this + 1477) = IsDefaultSystemImage;
  if ( !IsDefaultSystemImage )
    return StringCchCopyW(a3, 260LL, (char *)a2);
  *(_QWORD *)&pt.left = 0LL;
  v7 = MonitorFromPoint(0LL, 1u);
  if ( !v7 )
    return StringCchCopyW(a3, 260LL, (char *)a2);
  GetMonitorRects(v7, &pt, 0);
  v8 = pt.bottom - pt.top;
  v9 = pt.right - pt.left;
  if ( pt.right == pt.left || !v8 )
    return StringCchCopyW(a3, 260LL, (char *)a2);
  if ( v9 < v8 )
  {
    if ( v9 <= 0x300 )
    {
      if ( v8 <= 0x400 )
      {
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_768x1024.jpg";
        goto LABEL_29;
      }
      if ( v8 <= 0x556 )
      {
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_768x1366.jpg";
        goto LABEL_29;
      }
    }
    if ( v9 > 0x4B0 || v8 > 0x780 )
    {
      if ( v9 > 0x640 || (v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1600x2560.jpg", v8 > 0xA00) )
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_2160x3840.jpg";
    }
    else
    {
      v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1200x1920.jpg";
    }
  }
  else if ( v9 > 0x400 || v8 > 0x300 )
  {
    if ( v9 > 0x556 || v8 > 0x300 )
    {
      if ( v9 <= 0x780 && v8 <= 0x4B0 )
        return StringCchCopyW(a3, 260LL, (char *)a2);
      if ( v9 > 0xA00 || v8 > 0x640 )
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_3840x2160.jpg";
      else
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_2560x1600.jpg";
    }
    else
    {
      v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1366x768.jpg";
    }
  }
  else
  {
    v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1024x768.jpg";
  }
LABEL_29:
  memset_0(Dst, 0, 0x208uLL);
  if ( !ExpandEnvironmentStringsW(v10, Dst, 0x104u) )
    return StringCchCopyW(a3, 260LL, (char *)a2);
  FileAttributesW = GetFileAttributesW(Dst);
  if ( FileAttributesW == -1 )
    return StringCchCopyW(a3, 260LL, (char *)a2);
  if ( (FileAttributesW & 0x10) != 0 )
    return StringCchCopyW(a3, 260LL, (char *)a2);
  result = StringCchCopyW(a3, 260LL, (char *)Dst);
  if ( (int)result < 0 )
    return StringCchCopyW(a3, 260LL, (char *)a2);
  return result;
}

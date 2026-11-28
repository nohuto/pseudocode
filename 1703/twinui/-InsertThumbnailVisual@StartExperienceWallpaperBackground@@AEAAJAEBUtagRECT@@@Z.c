/*
 * XREFs of ?InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z @ 0x18048CC90
 * Callers:
 *     ?RebuildScene@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z @ 0x18048CDF4 (-RebuildScene@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::InsertThumbnailVisual(
        StartExperienceWallpaperBackground *this,
        const tagRECT *hostWindowRect)
{
  HWND ShellWindow; // rdi
  unsigned int v5; // ebx
  int SystemMetrics; // ebx
  int v8; // eax
  int right; // r8d
  int bottom; // edx
  int v11; // ecx
  int v12; // r8d
  IDCompositionDevice *ptr; // r8
  HWND__ *m_hostWindow; // rcx
  HRESULT v15; // eax
  tagRECT v16; // [rsp+40h] [rbp-9h]
  _DWM_THUMBNAIL_PROPERTIES props; // [rsp+50h] [rbp+7h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
  {
    v5 = -2147023496;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5Bu,
      "shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      -2147023496);
    return v5;
  }
  memset_0(&props, 0, sizeof(props));
  props.dwFlags |= 2u;
  SystemMetrics = GetSystemMetrics(76);
  v8 = GetSystemMetrics(77);
  right = hostWindowRect->right;
  bottom = hostWindowRect->bottom;
  *(_QWORD *)&v16.left = 0LL;
  props.rcSource.left = hostWindowRect->left - SystemMetrics;
  v11 = right;
  v12 = right - hostWindowRect->left;
  props.rcSource.right = v11 - SystemMetrics;
  v16.right = v12;
  ptr = this->m_device.ptr_;
  props.rcSource.top = hostWindowRect->top - v8;
  v16.bottom = bottom - hostWindowRect->top;
  props.rcSource.bottom = bottom - v8;
  props.fVisible = 1;
  props.fSourceClientAreaOnly = 1;
  m_hostWindow = this->m_hostWindow;
  props.dwFlags |= 0x19u;
  props.rcDestination = v16;
  v15 = DwmpCreateSharedThumbnailVisual(
          m_hostWindow,
          ShellWindow,
          0LL,
          &props,
          ptr,
          &this->m_visual,
          &this->m_thumbnail);
  v5 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Cu,
      "shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      v15);
    return v5;
  }
  return 0LL;
}

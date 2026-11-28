/*
 * XREFs of ?_InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18003E67C
 * Callers:
 *     ?_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18003E60C (-_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::_InsertThumbnailVisual(
        StartExperienceWallpaperBackground *this,
        const struct tagRECT *a2)
{
  HWND ShellWindow; // rbx
  int SystemMetrics; // eax
  int v6; // eax
  LONG bottom; // edx
  LONG top; // ecx
  LONG v9; // ecx
  LONG v10; // edx
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-29h]
  int v19; // [rsp+20h] [rbp-29h]
  __int128 v20; // [rsp+40h] [rbp-9h] BYREF
  int v21; // [rsp+50h] [rbp+7h] BYREF
  __int128 v22; // [rsp+54h] [rbp+Bh]
  LONG v23; // [rsp+64h] [rbp+1Bh]
  LONG v24; // [rsp+68h] [rbp+1Fh]
  LONG v25; // [rsp+6Ch] [rbp+23h]
  LONG v26; // [rsp+70h] [rbp+27h]
  int v27; // [rsp+75h] [rbp+2Ch]
  int v28; // [rsp+79h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
  {
    v15 = -2147023496;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      (const char *)0x80070578LL,
      v18);
    return v15;
  }
  memset_0(&v21, 0, 0x2DuLL);
  SystemMetrics = GetSystemMetrics(76);
  v23 = a2->left - SystemMetrics;
  v25 = a2->right - SystemMetrics;
  v6 = GetSystemMetrics(77);
  bottom = a2->bottom;
  top = a2->top;
  *(_QWORD *)&v20 = 0LL;
  v24 = top - v6;
  v9 = bottom;
  v10 = bottom - a2->top;
  DWORD2(v20) = a2->right - a2->left;
  v26 = v9 - v6;
  v11 = *((_QWORD *)this + 4);
  HIDWORD(v20) = v10;
  v12 = v20;
  *(_QWORD *)&v20 = 0LL;
  v19 = v11;
  v13 = *((_QWORD *)this + 3);
  v22 = v12;
  v21 = 27;
  v27 = 1;
  v28 = 1;
  v14 = DwmpCreateSharedThumbnailVisual(v13, ShellWindow, 0LL, &v21);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = 103LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      (const char *)(unsigned int)v14,
      v19);
    goto LABEL_5;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 5) + 128LL))(
          *((_QWORD *)this + 5),
          v20,
          1LL,
          0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = 106LL;
    goto LABEL_10;
  }
  v15 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  return v15;
}

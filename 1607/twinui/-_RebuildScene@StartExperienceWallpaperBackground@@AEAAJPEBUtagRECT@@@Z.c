/*
 * XREFs of ?_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18003E60C
 * Callers:
 *     ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x18003E870 (-RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDe.c)
 * Callees:
 *     ?_InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18003E67C (-_InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::_RebuildScene(
        StartExperienceWallpaperBackground *this,
        const struct tagRECT *a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  int inserted; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    DwmUnregisterThumbnail(v4);
    *((_QWORD *)this + 2) = 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 144LL))(*((_QWORD *)this + 5));
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      (const char *)(unsigned int)v5,
      v10);
    return v6;
  }
  else
  {
    inserted = StartExperienceWallpaperBackground::_InsertThumbnailVisual(this, a2);
    v8 = inserted;
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (unsigned int)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
        (const char *)(unsigned int)inserted,
        v10);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
}

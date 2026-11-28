/*
 * XREFs of ?RebuildScene@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z @ 0x18048CDF4
 * Callers:
 *     ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x18048CE54 (-RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDe.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z @ 0x18048CC90 (-InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::RebuildScene(
        StartExperienceWallpaperBackground *this,
        const tagRECT *hostWindowRect)
{
  void *m_thumbnail; // rcx
  HRESULT inserted; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_thumbnail = this->m_thumbnail;
  if ( m_thumbnail )
  {
    DwmUnregisterThumbnail(m_thumbnail);
    this->m_thumbnail = 0LL;
  }
  inserted = StartExperienceWallpaperBackground::InsertThumbnailVisual(this, hostWindowRect);
  v6 = inserted;
  if ( inserted >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x50u,
    "shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
    inserted);
  return v6;
}

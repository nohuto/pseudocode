/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CA094
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x18001E860 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180088590 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800A0BC4 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800A0C00 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800A0CC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800A1220 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800A126C (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800C9AB4 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     DPA_EnumCallback @ 0x18011D760 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804C8318 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

void __fastcall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  char HaveAnImage; // si
  CMultimonWallpaperState *v3; // rcx
  int v4; // r15d
  HDPA *v5; // rdi
  int v6; // ebp
  CMultimonWallpaperState *v7; // rcx
  __int64 v8; // rax
  struct _DPA **v9; // rax
  struct _DPA **v10; // rdi
  CMultimonWallpaperState *v11; // rcx
  CTranscodedImage *LastUpdatedImage; // rax
  __int64 v13; // r8
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-238h] BYREF

  HaveAnImage = 0;
  v3 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  v4 = 1;
  if ( v3 )
  {
    HaveAnImage = CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v3);
    v4 = *(_DWORD *)(*((_QWORD *)this + 2) + 320LL);
  }
  else
  {
    v9 = (struct _DPA **)operator new(0x148uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *v9 = 0LL;
      v9[4] = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v9 + 1));
    }
    else
    {
      v10 = 0LL;
    }
    *((_QWORD *)this + 2) = v10;
    if ( v10 && (int)CMultimonWallpaperState::Init(v10, 0LL) < 0 )
    {
      v11 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      if ( v11 )
        CMultimonWallpaperState::`scalar deleting destructor'(v11);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
  v5 = (HDPA *)*((_QWORD *)this + 2);
  v6 = 1;
  if ( v5 )
  {
    DPA_EnumCallback(*v5, (PFNDAENUMCALLBACK)CMultimonWallpaperState::s_ResetLiveDataCB, 0LL);
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v5 + 1));
    CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)v5, (bool *)this + 67);
    v7 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
    v8 = *((_QWORD *)this + 1);
    v6 = *((_DWORD *)v7 + 80);
    if ( v8 && *(_BYTE *)(v8 + 1477) )
      *((_BYTE *)this + 67) = 1;
    if ( HaveAnImage && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v7) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(*((CMultimonWallpaperState **)this + 2), 1);
      if ( LastUpdatedImage && CTranscodedImage::GetPath(LastUpdatedImage, v14, 0x104u) >= 0 )
      {
        LOBYTE(v13) = 1;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, char))(**((_QWORD **)this + 1) + 8LL))(
          *((_QWORD *)this + 1),
          v14,
          v13,
          0LL,
          1);
      }
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
    }
  }
  CWallpaperRenderer::Invalidate(this, v4 != v6, 0);
}

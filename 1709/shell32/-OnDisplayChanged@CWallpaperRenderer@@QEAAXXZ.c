/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CC320
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800B021C (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B0250 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800B083C (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800B08B4 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B0914 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800B3A80 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     DPA_EnumCallback @ 0x1800B3E50 (DPA_EnumCallback.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800CBD7C (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x18044A03C (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x18044A280 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 */

void __fastcall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  char HaveAnImage; // si
  HDPA *v3; // rcx
  int v4; // r14d
  HDPA *v5; // rdi
  int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rax
  struct _DPA **v9; // rax
  struct _DPA **v10; // rdi
  CMultimonWallpaperState *v11; // rcx
  CTranscodedImage *LastUpdatedImage; // rax
  __int64 v13; // r8
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-238h] BYREF

  HaveAnImage = 0;
  v3 = (HDPA *)*((_QWORD *)this + 2);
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
    CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)v5, (bool *)this + 59);
    v7 = *((_QWORD *)this + 2);
    v8 = *((_QWORD *)this + 1);
    v6 = *(_DWORD *)(v7 + 320);
    if ( v8 && *(_BYTE *)(v8 + 1477) )
      *((_BYTE *)this + 59) = 1;
    if ( HaveAnImage && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage((HDPA *)v7) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(*((CMultimonWallpaperState **)this + 2), 1);
      if ( LastUpdatedImage && (int)CTranscodedImage::GetPath(LastUpdatedImage, v14, 0x104u) >= 0 )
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

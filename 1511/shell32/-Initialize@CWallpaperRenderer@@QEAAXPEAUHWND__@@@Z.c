/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800A74A8
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1800A973C (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804C6AE8 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18008FA7C (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180090188 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A79DC (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800CF88C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800CFA8C (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800D4698 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x18011C890 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x180128DD4 (--0CAutoColorization@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2)
{
  CTranscodedImage *v4; // rax
  CTranscodedImage *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  CMultimonWallpaperState *v8; // rbx
  CAutoColorization *v9; // rax
  CAutoColorization *v10; // rax
  char *v11; // rax
  char *v12; // rbx
  CMultimonWallpaperState *v13; // rcx
  unsigned int v14[4]; // [rsp+20h] [rbp-238h] BYREF
  int pvParam; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v16[20]; // [rsp+34h] [rbp-224h] BYREF
  LOGFONTW lf; // [rsp+48h] [rbp-210h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    v4 = (CTranscodedImage *)operator new(0x5C8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
      v5 = CTranscodedImage::CTranscodedImage(v4, -1);
    else
      v5 = 0LL;
    *((_QWORD *)this + 1) = v5;
    v6 = operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v6[1] = 0LL;
      v6[3] = 0LL;
      v6[4] = 0LL;
      *(_QWORD *)((char *)v6 + 564) = 0LL;
      v6[72] = 0LL;
      *((_BYTE *)v6 + 584) = 0;
      v6[74] = 0LL;
      v6[75] = 0LL;
      *((_WORD *)v6 + 304) = 0;
      *(_QWORD *)((char *)v6 + 612) = 0LL;
      *((_WORD *)v6 + 20) = 0;
      *((_DWORD *)v6 + 140) = 0;
      *v6 = &CResolutionSpecificMemoryCachedImage::`vftable';
      *((_DWORD *)v6 + 156) = 4;
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)this + 9) = v6;
    if ( this != (CWallpaperRenderer *)-67LL )
      *((_BYTE *)this + 67) = 0;
    v7 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (CMultimonWallpaperState *)v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[4] = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v7 + 1));
    }
    else
    {
      v8 = 0LL;
    }
    *((_QWORD *)this + 2) = v8;
    if ( v8 && (int)CMultimonWallpaperState::Init(v8, (bool *)this + 67) < 0 )
    {
      v13 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      if ( v13 )
        CMultimonWallpaperState::`scalar deleting destructor'(v13);
      *((_QWORD *)this + 2) = 0LL;
    }
    v9 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v10 = CAutoColorization::CAutoColorization(v9);
    else
      v10 = 0LL;
    *(_QWORD *)this = v10;
    v11 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v11[56] = 0;
      *(_QWORD *)(v11 + 60) = 0LL;
      *((_DWORD *)v11 + 17) = 4;
      *((_QWORD *)v11 + 9) = 0LL;
      InitializeCriticalSection((LPCRITICAL_SECTION)v11);
      SetRectEmpty((LPRECT)(v12 + 40));
    }
    else
    {
      v12 = 0LL;
    }
    *((_QWORD *)this + 11) = v12;
  }
  if ( CDesktopWatermark::s_WantWatermark() )
  {
    pvParam = 504;
    memset_0(v16, 0, 0x1F4uLL);
    if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
      *((_QWORD *)this + 7) = CreateFontIndirectW(&lf);
  }
  if ( !(unsigned int)ReadPolicyForWPStyle(v14) )
    ReadWallpaperStyleFromReg(v14);
  *((_DWORD *)this + 6) = v14[0];
  *((_QWORD *)this + 4) = a2;
}

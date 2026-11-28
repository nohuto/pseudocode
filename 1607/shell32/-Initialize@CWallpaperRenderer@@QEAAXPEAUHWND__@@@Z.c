/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800C9E50
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18006689C (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804CAA28 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18005C4D0 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180065D18 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180065F48 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x180066228 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x180088590 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x1800975B0 (--0CAutoColorization@@QEAA@XZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800A0BC4 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800A126C (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2)
{
  CTranscodedImage *v4; // rax
  unsigned int v5; // r8d
  CTranscodedImage *v6; // rax
  _QWORD *v7; // rax
  struct _DPA **v8; // rax
  struct _DPA **v9; // rbx
  CAutoColorization *v10; // rax
  CAutoColorization *v11; // rax
  char *v12; // rax
  char *v13; // rbx
  const unsigned __int16 *v14; // rdx
  CMultimonWallpaperState *v15; // rcx
  unsigned int v16[4]; // [rsp+20h] [rbp-238h] BYREF
  int pvParam; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v18[20]; // [rsp+34h] [rbp-224h] BYREF
  LOGFONTW lf; // [rsp+48h] [rbp-210h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    v4 = (CTranscodedImage *)operator new(0x5C8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v4 )
      v6 = CTranscodedImage::CTranscodedImage(v4, -1, v5);
    else
      v6 = 0LL;
    *((_QWORD *)this + 1) = v6;
    v7 = operator new(0x278uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v7 )
    {
      v7[1] = 0LL;
      v7[3] = 0LL;
      v7[4] = 0LL;
      *(_QWORD *)((char *)v7 + 564) = 0LL;
      v7[72] = 0LL;
      *((_BYTE *)v7 + 584) = 0;
      v7[74] = 0LL;
      v7[75] = 0LL;
      *((_WORD *)v7 + 304) = 0;
      *(_QWORD *)((char *)v7 + 612) = 0LL;
      *((_WORD *)v7 + 20) = 0;
      *((_DWORD *)v7 + 140) = 0;
      *v7 = &CResolutionSpecificMemoryCachedImage::`vftable';
      *((_DWORD *)v7 + 156) = 4;
    }
    else
    {
      v7 = 0LL;
    }
    *((_QWORD *)this + 9) = v7;
    if ( this != (CWallpaperRenderer *)-67LL )
      *((_BYTE *)this + 67) = 0;
    v8 = (struct _DPA **)operator new(0x148uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *v8 = 0LL;
      v8[4] = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v8 + 1));
    }
    else
    {
      v9 = 0LL;
    }
    *((_QWORD *)this + 2) = v9;
    if ( v9 && (int)CMultimonWallpaperState::Init(v9, (bool *)this + 67) < 0 )
    {
      v15 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      if ( v15 )
        CMultimonWallpaperState::`scalar deleting destructor'(v15);
      *((_QWORD *)this + 2) = 0LL;
    }
    v10 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v10 )
      v11 = CAutoColorization::CAutoColorization(v10);
    else
      v11 = 0LL;
    *(_QWORD *)this = v11;
    v12 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v13 = v12;
    if ( v12 )
    {
      v12[56] = 0;
      *(_QWORD *)(v12 + 60) = 0LL;
      *((_DWORD *)v12 + 17) = 4;
      *((_QWORD *)v12 + 9) = 0LL;
      InitializeCriticalSection((LPCRITICAL_SECTION)v12);
      SetRectEmpty((LPRECT)(v13 + 40));
    }
    else
    {
      v13 = 0LL;
    }
    *((_QWORD *)this + 11) = v13;
  }
  if ( CDesktopWatermark::s_WantWatermark() )
  {
    pvParam = 504;
    memset_0(v18, 0, 0x1F4uLL);
    if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
      *((_QWORD *)this + 7) = CreateFontIndirectW(&lf);
  }
  if ( !(unsigned int)ReadPolicyForWPStyle(v16) )
    ReadWallpaperStyleFromReg(v16, v14);
  *((_DWORD *)this + 6) = v16[0];
  *((_QWORD *)this + 4) = a2;
}

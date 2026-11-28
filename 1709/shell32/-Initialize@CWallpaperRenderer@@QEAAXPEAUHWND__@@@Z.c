/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800CC188
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1800CA538 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x18044D454 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 * Callees:
 *     ??0CAutoColorization@@QEAA@XZ @ 0x1800623BC (--0CAutoColorization@@QEAA@XZ.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z @ 0x18008BFA8 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAPEAV1@PEA_N@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800B3DE4 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800B7918 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800B8274 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2)
{
  CTranscodedImage *v4; // rax
  CTranscodedImage *v5; // rax
  _QWORD *v6; // rax
  const unsigned __int16 *v7; // rcx
  CAutoColorization *v8; // rax
  CAutoColorization *v9; // rax
  char *v10; // rax
  char *v11; // rbx
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // [rsp+20h] [rbp-18h] BYREF

  if ( !GetSystemMetrics(67) )
  {
    v4 = (CTranscodedImage *)operator new(0x5C8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v4 )
      v5 = CTranscodedImage::CTranscodedImage(v4, -1);
    else
      v5 = 0LL;
    *((_QWORD *)this + 1) = v5;
    v6 = operator new(0x278uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v6 )
    {
      v6[1] = 0LL;
      v7 = &CResolutionSpecificMemoryCachedImage::`vftable';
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
    *((_QWORD *)this + 8) = v6;
    CMultimonWallpaperState::s_CreateInstance(v7, (struct CMultimonWallpaperState **)this + 2, (bool *)this + 59);
    v8 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v8 )
      v9 = CAutoColorization::CAutoColorization(v8);
    else
      v9 = 0LL;
    *(_QWORD *)this = v9;
    v10 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v11 = v10;
    if ( v10 )
    {
      v10[56] = 0;
      *(_QWORD *)(v10 + 60) = 0LL;
      *((_DWORD *)v10 + 17) = 4;
      *((_QWORD *)v10 + 9) = 0LL;
      InitializeCriticalSection((LPCRITICAL_SECTION)v10);
      SetRectEmpty((LPRECT)(v11 + 40));
    }
    else
    {
      v11 = 0LL;
    }
    *((_QWORD *)this + 10) = v11;
  }
  if ( !(unsigned int)ReadPolicyForWPStyle(&v13) )
    ReadWallpaperStyleFromReg(&v13, v12);
  *((_DWORD *)this + 6) = v13;
  *((_QWORD *)this + 4) = a2;
}

/*
 * XREFs of ??$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVStartExperienceWallpaperBackground@@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@@Z @ 0x18003E3DC
 * Callers:
 *     StartExperienceWallpaperBackground_CreateInstance @ 0x18003E34C (StartExperienceWallpaperBackground_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VStartExperienceWallpaperBackground@@@WRL@Microsoft@@IEAAKXZ @ 0x18003E488 (-InternalRelease@-$ComPtr@VStartExperienceWallpaperBackground@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0StartExperienceWallpaperBackground@@QEAA@XZ @ 0x18003E804 (--0StartExperienceWallpaperBackground@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x18003E870 (-RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDe.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StartExperienceWallpaperBackground,StartExperienceWallpaperBackground,HWND__ * &,IDCompositionDevice * &>(
        StartExperienceWallpaperBackground **a1,
        HWND *a2,
        struct IDCompositionDevice **a3)
{
  StartExperienceWallpaperBackground *v6; // rax
  StartExperienceWallpaperBackground *started; // rax
  struct IDCompositionDevice *v8; // r8
  HWND v9; // rdx
  StartExperienceWallpaperBackground *v10; // rbx
  int v11; // edi
  StartExperienceWallpaperBackground *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (StartExperienceWallpaperBackground *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    started = StartExperienceWallpaperBackground::StartExperienceWallpaperBackground(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = started;
    v13 = started;
    v11 = StartExperienceWallpaperBackground::RuntimeClassInitialize(started, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(StartExperienceWallpaperBackground *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground>::InternalRelease(&v13);
  return (unsigned int)v11;
}

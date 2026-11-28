/*
 * XREFs of ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x1800C6BA0
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x1800C6850 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x1800C6CA0 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 */

__int64 __fastcall CSaveDiskCacheTask::InternalResumeRT(CSaveDiskCacheTask *this)
{
  __int64 v2; // rcx
  char v4; // [rsp+28h] [rbp-10h]

  v2 = *((_QWORD *)this + 9);
  v4 = *(_BYTE *)(v2 + 40);
  if ( (int)CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
              *(_QWORD *)v2,
              *(unsigned int *)(v2 + 16),
              *(unsigned int *)(v2 + 20),
              *(unsigned int *)(v2 + 24),
              *(_QWORD *)(v2 + 8),
              v4) >= 0 )
    PostMessageW(*(HWND *)(*((_QWORD *)this + 9) + 32LL), 0x465u, 0LL, 0LL);
  return 0LL;
}

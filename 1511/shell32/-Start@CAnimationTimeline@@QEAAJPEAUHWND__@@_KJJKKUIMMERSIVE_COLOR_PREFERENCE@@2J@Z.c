/*
 * XREFs of ?Start@CAnimationTimeline@@QEAAJPEAUHWND__@@_KJJKKUIMMERSIVE_COLOR_PREFERENCE@@2J@Z @ 0x1804C836C
 * Callers:
 *     ?BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z @ 0x1804C7F30 (-BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CAnimationTimeline::Start(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  UINT v13; // eax
  UINT_PTR v14; // rax
  unsigned int v15; // edi

  v13 = a10 / (int)abs32(a4 - a5);
  if ( v13 < 0xA )
    v13 = 10;
  v14 = SetTimer(a2, 0x64uLL, v13, 0LL);
  v15 = 0;
  *(_QWORD *)a1 = v14;
  if ( v14 )
  {
    *(_DWORD *)(a1 + 24) = a6;
    *(_DWORD *)(a1 + 28) = a7;
    *(_QWORD *)(a1 + 32) = a8;
    *(_QWORD *)(a1 + 40) = a9;
    *(_DWORD *)(a1 + 20) = a5;
    *(_DWORD *)(a1 + 16) = a4;
    *(_DWORD *)(a1 + 48) = a10;
    *(_QWORD *)(a1 + 56) = a2;
    *(_QWORD *)(a1 + 8) = GetTickCount64();
    *(_DWORD *)(a1 + 52) = 0;
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v15;
}

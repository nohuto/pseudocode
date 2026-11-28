/*
 * XREFs of ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x18057FDF8
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057EFD0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F350 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180019B60 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18058116C (-Release@CFileSource@@QEAAKXZ.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18058181C (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180582A24 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 */

char __fastcall CSlideshowWorker::_IsCurrentWallpaperInFileSource(CSlideshowWorker *this)
{
  char v1; // bl
  CFileSource *FileSource; // r15
  unsigned int v3; // eax
  size_t v4; // rsi
  void *v5; // rax
  void *v6; // rdi
  char v7; // r14
  char v8; // r12
  int v9; // esi
  __int64 v10; // rdi
  char v11; // cl
  unsigned int v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch]
  __int64 v15; // [rsp+28h] [rbp-18h]
  void *lpMem; // [rsp+30h] [rbp-10h]
  unsigned int v17; // [rsp+70h] [rbp+30h] BYREF

  v1 = 0;
  FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
  if ( FileSource )
  {
    if ( (int)UpdateWallpaperTransition(8, (LPARAM)&v17) >= 0 )
      v3 = v17 + 1;
    else
      v3 = 1;
    v17 = v3;
    v13 = v3;
    v15 = 0LL;
    lpMem = 0LL;
    v14 = 0;
    v4 = 532LL * v3;
    if ( !is_mul_ok(v3, 0x214uLL) )
      v4 = -1LL;
    v5 = operator new[]((DirectUI *)v4, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, v4);
      lpMem = v6;
    }
    else
    {
      v6 = 0LL;
      lpMem = 0LL;
    }
    if ( v6 )
    {
      UpdateWallpaperTransition(9, (LPARAM)&v13);
      v7 = 1;
      v8 = 0;
      v9 = 0;
      if ( v14 > 0 )
      {
        v10 = 0LL;
        do
        {
          if ( CFileSource::_GetCandidateFilePosition(FileSource, (const unsigned __int16 *)lpMem + 266 * v9 + 5, 0LL) )
          {
            v8 = 1;
            *((_BYTE *)lpMem + v10 + 8) = 1;
            if ( *((_BYTE *)lpMem + v10 + 9) )
              v7 = 0;
          }
          ++v9;
          v10 += 532LL;
        }
        while ( v9 < v14 );
        if ( v8 )
          UpdateWallpaperTransition(10, (LPARAM)&v13);
      }
      v11 = v7;
      if ( (_BYTE)v15 )
        v11 = 0;
      v1 = v11;
      CZeroInitNew::operator delete(lpMem);
    }
    CFileSource::Release(FileSource);
  }
  return v1;
}

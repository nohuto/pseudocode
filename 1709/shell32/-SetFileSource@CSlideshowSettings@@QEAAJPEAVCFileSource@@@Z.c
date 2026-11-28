/*
 * XREFs of ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1804C4520
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800B6A24 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800B7168 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C06E0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C1210 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1804C1FB8 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x1804C2884 (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1804C2B80 (-Release@CFileSource@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshowSettings::SetFileSource(CSlideshowSettings *this, struct CFileSource *a2)
{
  CFileSource *v3; // rcx
  __int64 result; // rax
  CFileSource *v6; // rcx

  v3 = (CFileSource *)*((_QWORD *)this + 2);
  if ( (v3 != 0LL) != (a2 != 0LL) || v3 && a2 && !CFileSource::IsEqual(v3, a2) )
  {
    v6 = (CFileSource *)*((_QWORD *)this + 2);
    if ( v6 )
      CFileSource::Release(v6);
    if ( a2 )
      _InterlockedAdd((volatile signed __int32 *)a2, 1u);
    *((_DWORD *)this + 7) |= 4u;
    result = 0LL;
    *((_QWORD *)this + 2) = a2;
  }
  else
  {
    result = 1LL;
  }
  if ( *((_QWORD *)this + 2) )
    *((_DWORD *)this + 6) |= 4u;
  else
    *((_DWORD *)this + 6) &= ~4u;
  return result;
}

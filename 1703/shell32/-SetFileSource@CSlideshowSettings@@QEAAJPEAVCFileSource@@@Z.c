/*
 * XREFs of ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1804C2260
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18008FE0C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180092B74 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BE4C0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BEFF0 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1804BFD68 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x1804C0634 (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1804C0930 (-Release@CFileSource@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshowSettings::SetFileSource(CSlideshowSettings *this, struct CFileSource *a2)
{
  CFileSource *v3; // rcx
  CFileSource *v5; // rcx
  unsigned __int8 v6; // si

  v3 = (CFileSource *)*((_QWORD *)this + 2);
  if ( (v3 != 0LL) == (a2 != 0LL) && (!v3 || !a2 || CFileSource::IsEqual(v3, a2)) )
  {
    v6 = 0;
  }
  else
  {
    v5 = (CFileSource *)*((_QWORD *)this + 2);
    v6 = 1;
    if ( v5 )
      CFileSource::Release(v5);
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)a2);
    *((_DWORD *)this + 7) |= 4u;
    *((_QWORD *)this + 2) = a2;
  }
  if ( *((_QWORD *)this + 2) )
    *((_DWORD *)this + 6) |= 4u;
  else
    *((_DWORD *)this + 6) &= ~4u;
  return v6 ^ 1u;
}

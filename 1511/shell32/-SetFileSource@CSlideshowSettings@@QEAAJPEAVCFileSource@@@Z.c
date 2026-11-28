/*
 * XREFs of ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x180582C70
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800905C4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180127C40 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057EBB0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F750 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18058054C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x180580E10 (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18058116C (-Release@CFileSource@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshowSettings::SetFileSource(CSlideshowSettings *this, struct CFileSource *a2)
{
  unsigned int v2; // ebx
  CFileSource *v4; // rcx
  char v6; // bp
  CFileSource *v7; // rcx

  v2 = 0;
  v4 = (CFileSource *)*((_QWORD *)this + 2);
  v6 = 0;
  if ( (v4 != 0LL) != (a2 != 0LL) )
    goto LABEL_5;
  if ( !v4 || !a2 )
    goto LABEL_11;
  if ( CFileSource::IsEqual(v4, a2) )
  {
    v6 = 0;
  }
  else
  {
LABEL_5:
    v7 = (CFileSource *)*((_QWORD *)this + 2);
    v6 = 1;
    if ( v7 )
      CFileSource::Release(v7);
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)a2);
    *((_DWORD *)this + 7) |= 4u;
    *((_QWORD *)this + 2) = a2;
  }
LABEL_11:
  if ( *((_QWORD *)this + 2) )
    *((_DWORD *)this + 6) |= 4u;
  else
    *((_DWORD *)this + 6) &= ~4u;
  LOBYTE(v2) = v6 == 0;
  return v2;
}

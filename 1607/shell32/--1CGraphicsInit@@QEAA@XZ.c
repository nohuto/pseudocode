/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18004A670
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x180048E44 (--1CImageData@@EEAA@XZ.c)
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18004A60C (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180313FB0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804EF2A0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGraphicsInit::~CGraphicsInit(CGraphicsInit *this)
{
  if ( *(_QWORD *)this )
  {
    GdiplusShutdown();
    *(_QWORD *)this = 0LL;
  }
}

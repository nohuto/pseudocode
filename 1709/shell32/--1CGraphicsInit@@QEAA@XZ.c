/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18001DCE4
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18001D22C (--1CImageData@@EEAA@XZ.c)
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18001DC84 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180265200 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180472D50 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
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

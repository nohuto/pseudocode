/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18002C514
 * Callers:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18002C4B4 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x18002C8A0 (--1CImageData@@EEAA@XZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180268350 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180470590 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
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

/*
 * XREFs of ?LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z @ 0x1802D0B78
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0760 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802D0E04 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     ?GetBitmapSize@@YAJPEAUHBITMAP__@@PEAUtagSIZE@@@Z @ 0x1802D08D4 (-GetBitmapSize@@YAJPEAUHBITMAP__@@PEAUtagSIZE@@@Z.c)
 */

__int64 __fastcall LoadAboutBitmaps(struct ABOUT_PARAMS *a1)
{
  unsigned int v1; // ebx
  HBITMAP Image; // rax

  v1 = 0;
  if ( !*((_QWORD *)a1 + 3) )
  {
    Image = (HBITMAP)BrandingLoadImage(L"Basebrd", 121LL, 0LL, 0LL, 0, 0);
    *((_QWORD *)a1 + 3) = Image;
    if ( Image )
      GetBitmapSize(Image, (struct tagSIZE *)a1 + 4);
  }
  LOBYTE(v1) = *((_QWORD *)a1 + 3) != 0LL;
  return v1;
}

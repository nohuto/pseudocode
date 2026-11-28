/*
 * XREFs of ?LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z @ 0x18031C880
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031C460 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18031CB0C (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     ?GetBitmapSize@@YAJPEAUHBITMAP__@@PEAUtagSIZE@@@Z @ 0x18031C5D4 (-GetBitmapSize@@YAJPEAUHBITMAP__@@PEAUtagSIZE@@@Z.c)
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

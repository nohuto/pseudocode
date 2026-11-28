/*
 * XREFs of ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z @ 0x1804A43D8
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x1804A7030 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ImageList_GetIconSize @ 0x1804B5BE8 (ImageList_GetIconSize.c)
 */

__int64 __fastcall GetTBImageListWidth(HWND a1)
{
  struct _IMAGELIST *v1; // rax
  int v3; // [rsp+20h] [rbp-18h] BYREF
  int cy; // [rsp+24h] [rbp-14h] BYREF

  v3 = 0;
  v1 = (struct _IMAGELIST *)SendMessageW(a1, 0x431u, 0LL, 0LL);
  if ( v1 )
    ImageList_GetIconSize(v1, &v3, &cy);
  return (unsigned int)v3;
}

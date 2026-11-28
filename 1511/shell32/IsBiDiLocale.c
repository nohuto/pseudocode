/*
 * XREFs of IsBiDiLocale @ 0x18006DF94
 * Callers:
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18029CDBC (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z @ 0x1802E3F60 (-OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?IsCurrentThreadRTL@@YA_NXZ @ 0x18035DE2C (-IsCurrentThreadRTL@@YA_NXZ.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180443CE4 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z @ 0x1804D60B0 (-OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsBiDiLocale(LCID a1)
{
  unsigned int v1; // ebx
  int LCData; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( GetLocaleInfoW(a1, 0x20000070u, (LPWSTR)&LCData, 2) > 0 )
    LOBYTE(v1) = LCData == 1;
  return v1;
}

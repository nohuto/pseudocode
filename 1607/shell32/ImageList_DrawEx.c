/*
 * XREFs of ImageList_DrawEx @ 0x180530BB0
 * Callers:
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x1802D7F70 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall ImageList_DrawEx(
        HIMAGELIST himl,
        int i,
        HDC hdcDst,
        int x,
        int y,
        int dx,
        int dy,
        COLORREF rgbBk,
        COLORREF rgbFg,
        UINT fStyle)
{
  __int64 (__fastcall *v10)(HIMAGELIST, _QWORD, HDC, _QWORD, int, int, int, COLORREF, COLORREF, UINT); // r10

  v10 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, int, int, int, COLORREF, COLORREF, UINT))qword_1806BB1A0;
  if ( qword_1806BB1A0 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB1A0, "ImageList_DrawEx");
    v10 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, int, int, int, COLORREF, COLORREF, UINT))qword_1806BB1A0;
  }
  if ( v10 )
    return v10(himl, (unsigned int)i, hdcDst, (unsigned int)x, y, dx, dy, rgbBk, rgbFg, fStyle);
  else
    return 0;
}

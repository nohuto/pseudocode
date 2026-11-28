/*
 * XREFs of ImageList_DrawEx @ 0x180564B84
 * Callers:
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180278734 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
  LPWSTR v10; // rbx

  v10 = qword_180709DB0;
  if ( qword_180709DB0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709DB0, "ImageList_DrawEx");
    v10 = qword_180709DB0;
  }
  if ( v10 )
    return ((__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, int, int, int, COLORREF, COLORREF, UINT))v10)(
             himl,
             (unsigned int)i,
             hdcDst,
             (unsigned int)x,
             y,
             dx,
             dy,
             rgbBk,
             rgbFg,
             fStyle);
  else
    return 0;
}

/*
 * XREFs of CreateMappedBitmap @ 0x1804B3328
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801DB818 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18032EC20 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HBITMAP __stdcall CreateMappedBitmap(
        HINSTANCE hInstance,
        INT_PTR idBitmap,
        UINT wFlags,
        LPCOLORMAP lpColorMap,
        int iNumMaps)
{
  HBITMAP result; // rax

  result = (HBITMAP)qword_1805EC898;
  if ( qword_1805EC898 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EC898, (const CHAR *)8);
    result = (HBITMAP)qword_1805EC898;
  }
  if ( result )
    return (HBITMAP)((__int64 (__fastcall *)(HINSTANCE, INT_PTR, _QWORD, LPCOLORMAP, int))result)(
                      hInstance,
                      idBitmap,
                      wFlags,
                      lpColorMap,
                      iNumMaps);
  return result;
}

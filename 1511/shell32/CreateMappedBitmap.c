/*
 * XREFs of CreateMappedBitmap @ 0x1805645C4
 * Callers:
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18032483C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1803ACF20 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HBITMAP __stdcall CreateMappedBitmap(
        HINSTANCE hInstance,
        INT_PTR idBitmap,
        UINT wFlags,
        LPCOLORMAP lpColorMap,
        int iNumMaps)
{
  LPWSTR v5; // rbx

  v5 = qword_180709D40;
  if ( qword_180709D40 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D40, (const CHAR *)8);
    v5 = qword_180709D40;
  }
  if ( v5 )
    return (HBITMAP)((__int64 (__fastcall *)(HINSTANCE, INT_PTR, _QWORD, LPCOLORMAP, int))v5)(
                      hInstance,
                      idBitmap,
                      wFlags,
                      lpColorMap,
                      iNumMaps);
  else
    return 0LL;
}

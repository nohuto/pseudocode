/*
 * XREFs of ImageList_AddMasked @ 0x180564A68
 * Callers:
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18032483C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1803ACF20 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __stdcall ImageList_AddMasked(HIMAGELIST himl, HBITMAP hbmImage, COLORREF crMask)
{
  LPWSTR v3; // rbx

  v3 = qword_180709DA8;
  if ( qword_180709DA8 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709DA8, "ImageList_AddMasked");
    v3 = qword_180709DA8;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, HBITMAP, _QWORD))v3)(himl, hbmImage, crMask);
  else
    return -1;
}

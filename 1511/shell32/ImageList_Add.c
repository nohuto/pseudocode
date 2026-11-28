/*
 * XREFs of ImageList_Add @ 0x1805649E8
 * Callers:
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x18024113C (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18032483C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
{
  LPWSTR v3; // rbx

  v3 = qword_180709D98;
  if ( qword_180709D98 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D98, "ImageList_Add");
    v3 = qword_180709D98;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))v3)(himl, hbmImage, hbmMask);
  else
    return -1;
}

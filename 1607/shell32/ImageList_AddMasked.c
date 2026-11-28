/*
 * XREFs of ImageList_AddMasked @ 0x180530B40
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1802941DC (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1803C281C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __stdcall ImageList_AddMasked(HIMAGELIST himl, HBITMAP hbmImage, COLORREF crMask)
{
  __int64 (__fastcall *v3)(HIMAGELIST, HBITMAP, _QWORD); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, _QWORD))qword_1806BB320;
  if ( qword_1806BB320 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB320, "ImageList_AddMasked");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, _QWORD))qword_1806BB320;
  }
  if ( v3 )
    return v3(himl, hbmImage, crMask);
  else
    return -1;
}

/*
 * XREFs of ImageList_SetBkColor @ 0x1804B3A34
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801DB818 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18029456C (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18034A180 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  __int64 (__fastcall *v2)(HIMAGELIST, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_1805EC910;
  if ( qword_1805EC910 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EC910, "ImageList_SetBkColor");
    v2 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD))qword_1805EC910;
  }
  if ( v2 )
    LODWORD(v2) = v2(himl, clrBk);
  return (unsigned int)v2;
}

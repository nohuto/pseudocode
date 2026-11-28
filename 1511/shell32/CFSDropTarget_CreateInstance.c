/*
 * XREFs of CFSDropTarget_CreateInstance @ 0x1800D769C
 * Callers:
 *     SHELL32_CFSDropTarget_CreateInstance @ 0x1800D7690 (SHELL32_CFSDropTarget_CreateInstance.c)
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180216320 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z @ 0x1800D7820 (--0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFSDropTarget_CreateInstance(struct IShellFolder2 *a1, HWND a2, _QWORD *a3)
{
  CFSDropTarget *v6; // rax
  char *v7; // rbx
  CFSDropTarget *v8; // rax

  v6 = (CFSDropTarget *)DirectUI::HAllocAndZero((DirectUI *)0xB0);
  v7 = 0LL;
  if ( v6 )
    v8 = CFSDropTarget::CFSDropTarget(v6, a1, a2);
  else
    v8 = 0LL;
  if ( v8 )
    v7 = (char *)v8 + 16;
  *a3 = v7;
  return v7 == 0LL ? 0x8007000E : 0;
}

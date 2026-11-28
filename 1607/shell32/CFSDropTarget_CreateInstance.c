/*
 * XREFs of CFSDropTarget_CreateInstance @ 0x180044C54
 * Callers:
 *     SHELL32_CFSDropTarget_CreateInstance @ 0x180044B80 (SHELL32_CFSDropTarget_CreateInstance.c)
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180170210 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z @ 0x180044DCC (--0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CFSDropTarget_CreateInstance(struct IShellFolder2 *a1, HWND a2, _QWORD *a3)
{
  CFSDropTarget *v6; // rax
  char *v7; // rbx
  CFSDropTarget *v8; // rax

  v6 = (CFSDropTarget *)DirectUI::HAllocAndZero((DirectUI *)0xB0, (unsigned __int64)a2);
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

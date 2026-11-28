/*
 * XREFs of ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C16A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18007E820 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180094728 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetDefaultSpacing(CDefView *this, struct tagPOINT *a2)
{
  int ViewMode; // eax
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 162));
  v5 = *((_QWORD *)this + 151);
  if ( v5 && (unsigned int)(ViewMode - 5) > 2 )
  {
    (*(void (__fastcall **)(__int64, struct tagPOINT *, LONG *))(*(_QWORD *)v5 + 72LL))(v5, a2, &a2->y);
  }
  else
  {
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 77), 0x26u, &v7);
    a2->x = v7;
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 77), 0x27u, &v7);
    a2->y = v7;
  }
  return 0LL;
}

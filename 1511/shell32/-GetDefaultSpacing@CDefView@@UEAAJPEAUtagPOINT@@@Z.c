/*
 * XREFs of ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802AA850
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C812C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C9074 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetDefaultSpacing(CDefView *this, struct tagPOINT *a2)
{
  int ViewMode; // eax
  __int64 v5; // r14
  int v7; // [rsp+30h] [rbp+8h] BYREF

  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 162));
  v5 = *((_QWORD *)this + 151);
  if ( v5 && (unsigned int)(ViewMode - 5) > 2 )
  {
    (*(void (__fastcall **)(_QWORD, struct tagPOINT *, LONG *))(*(_QWORD *)v5 + 72LL))(
      *((_QWORD *)this + 151),
      a2,
      &a2->y);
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

/*
 * XREFs of ??0CMergedFldrContextMenu@@QEAA@PEAUHWND__@@PEAUIContextMenu@@1@Z @ 0x1802EFE04
 * Callers:
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802F09F0 (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CMergedFldrContextMenu *__fastcall CMergedFldrContextMenu::CMergedFldrContextMenu(
        CMergedFldrContextMenu *this,
        HWND a2,
        struct IContextMenu *a3,
        struct IContextMenu *a4)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CMergedFldrContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = a3;
  *((_QWORD *)this + 1) = &CMergedFldrContextMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 4) = a4;
  *((_QWORD *)this + 6) = a2;
  ((void (__fastcall *)(struct IContextMenu *))a3->lpVtbl->AddRef)(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
  return this;
}

/*
 * XREFs of ??0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z @ 0x1805335A4
 * Callers:
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180533924 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFolderItemVerbs *__fastcall CFolderItemVerbs::CFolderItemVerbs(CFolderItemVerbs *this, struct IContextMenu *a2)
{
  *((_QWORD *)this + 1) = &CObjectSafety::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  *((_QWORD *)this + 4) = &IID_FolderItemVerbs;
  *((_QWORD *)this + 5) = &LIBID_Shell32;
  *((_DWORD *)this + 12) = 1;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *(_QWORD *)this = &CFolderItemVerbs::`vftable'{for `FolderItemVerbs'};
  *((_QWORD *)this + 1) = &CFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CFolderItemVerbs::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 20) = 1;
  *((_QWORD *)this + 8) = &CFolderItemVerbs::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = a2;
  ((void (__fastcall *)(struct IContextMenu *))a2->lpVtbl->AddRef)(a2);
  return this;
}

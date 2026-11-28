/*
 * XREFs of ??0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z @ 0x1800D7820
 * Callers:
 *     CFSDropTarget_CreateInstance @ 0x1800D769C (CFSDropTarget_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::CFSDropTarget(CFSDropTarget *this, struct IShellFolder2 *a2, HWND a3)
{
  __int64 v4; // rdi

  *((_DWORD *)this + 22) = -1;
  *(_QWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 5) = a2;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 6) = a3;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  v4 = *((_QWORD *)this + 5);
  *((_DWORD *)this + 32) = -1;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return this;
}

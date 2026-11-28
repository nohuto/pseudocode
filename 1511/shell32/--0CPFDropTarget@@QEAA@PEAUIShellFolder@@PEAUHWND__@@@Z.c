/*
 * XREFs of ??0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z @ 0x180395014
 * Callers:
 *     CPFDropTarget_CreateInstance @ 0x180397B94 (CPFDropTarget_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CPFDropTarget *__fastcall CPFDropTarget::CPFDropTarget(CPFDropTarget *this, struct IShellFolder *a2, HWND a3)
{
  __int64 v4; // rsi

  *((_QWORD *)this + 3) = a2;
  *(_QWORD *)this = &CPFDropTarget::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v4 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 6) = a3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return this;
}

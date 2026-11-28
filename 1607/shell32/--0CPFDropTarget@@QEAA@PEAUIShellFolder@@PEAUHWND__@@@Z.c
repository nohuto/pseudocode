/*
 * XREFs of ??0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z @ 0x180339728
 * Callers:
 *     CPFDropTarget_CreateInstance @ 0x18033C48C (CPFDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CPFDropTarget *__fastcall CPFDropTarget::CPFDropTarget(CPFDropTarget *this, struct IShellFolder *a2, HWND a3)
{
  __int64 v4; // rcx

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CPFDropTarget::`vftable';
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = a3;
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return this;
}

/*
 * XREFs of ??0CItemEventSink@@QEAA@PEAUIItemEventSink@@PEAUHWND__@@@Z @ 0x1800E86E4
 * Callers:
 *     WrapSinkAndAdviseItem @ 0x1800CED44 (WrapSinkAndAdviseItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CItemEventSink *__fastcall CItemEventSink::CItemEventSink(CItemEventSink *this, struct IItemEventSink *a2, HWND a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CItemEventSink::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_DWORD *)this + 6) = GetCurrentThreadId();
  *((_QWORD *)this + 4) = a2;
  (*(void (__fastcall **)(struct IItemEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}

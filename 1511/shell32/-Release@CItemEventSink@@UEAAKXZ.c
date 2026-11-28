/*
 * XREFs of ?Release@CItemEventSink@@UEAAKXZ @ 0x1800E85D0
 * Callers:
 *     WrapSinkAndAdviseItem @ 0x1800CED44 (WrapSinkAndAdviseItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemEventSink::Release(CItemEventSink *this)
{
  unsigned __int32 v2; // esi
  __int64 v4; // rdi
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    v4 = *((_QWORD *)this + 4);
    *(_QWORD *)this = &CItemEventSink::`vftable';
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}

/*
 * XREFs of ?Release@CFileInUseWrapper@@UEAAKXZ @ 0x18037BDD0
 * Callers:
 *     ?CFileInUseWrapper_Create@@YAJPEAUIUnknown@@PEAPEAUIFileIsInUse@@@Z @ 0x18037B6D0 (-CFileInUseWrapper_Create@@YAJPEAUIUnknown@@PEAPEAUIFileIsInUse@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileInUseWrapper::Release(CFileInUseWrapper *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFileInUseWrapper::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

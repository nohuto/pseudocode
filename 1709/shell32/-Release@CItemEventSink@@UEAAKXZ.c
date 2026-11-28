/*
 * XREFs of ?Release@CItemEventSink@@UEAAKXZ @ 0x1800ADF80
 * Callers:
 *     WrapSinkAndAdviseItem @ 0x1800ADEC4 (WrapSinkAndAdviseItem.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemEventSink::Release(CItemEventSink *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CItemEventSink::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

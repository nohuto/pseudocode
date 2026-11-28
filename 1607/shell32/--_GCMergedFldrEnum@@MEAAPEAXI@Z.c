/*
 * XREFs of ??_GCMergedFldrEnum@@MEAAPEAXI@Z @ 0x180386280
 * Callers:
 *     ?Release@CMergedFldrEnum@@UEAAKXZ @ 0x180388A40 (-Release@CMergedFldrEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CMergedFldrEnum *__fastcall CMergedFldrEnum::`scalar deleting destructor'(CMergedFldrEnum *this, char a2)
{
  *(_QWORD *)this = &CMergedFldrEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

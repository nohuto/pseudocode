/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801873D4
 * Callers:
 *     SHLimitInputEditWithFlags @ 0x1801870C0 (SHLimitInputEditWithFlags.c)
 *     SHLimitInputEndSubclass @ 0x180187130 (SHLimitInputEndSubclass.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1801871B0 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 != -1LL && (v2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    CZeroInitNew::operator delete((void *)v2);
  v3 = *((_QWORD *)this + 4);
  if ( v3 != -1LL && (v3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    CZeroInitNew::operator delete((void *)v3);
  v4 = *((_QWORD *)this + 5);
  if ( v4 != -1LL && (v4 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    CZeroInitNew::operator delete((void *)v4);
  CZeroInitNew::operator delete(this);
  return this;
}

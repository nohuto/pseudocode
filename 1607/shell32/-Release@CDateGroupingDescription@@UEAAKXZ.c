/*
 * XREFs of ?Release@CDateGroupingDescription@@UEAAKXZ @ 0x1802BAC20
 * Callers:
 *     ?Release@CDateGroupingDescription@@W7EAAKXZ @ 0x1801B40C0 (-Release@CDateGroupingDescription@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802BC170 (-s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAP.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDateGroupingDescription::Release(CDateGroupingDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CDateGroupingDescription::`vftable'{for `IDateGroupingDescription'};
    *((_QWORD *)this + 1) = &CDateGroupingDescription::`vftable'{for `IPersistStream'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}

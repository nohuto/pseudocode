/*
 * XREFs of ?Release@CINIPropStg@@UEAAKXZ @ 0x18033E9E0
 * Callers:
 *     ?Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x18033E6E0 (-Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z.c)
 * Callees:
 *     ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x18033DE90 (--_GCINIPropStg@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CINIPropStg::Release(CINIPropStg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CINIPropStg::`scalar deleting destructor'(this, 1);
  return v1;
}

/*
 * XREFs of ?Release@CINIPropStg@@UEAAKXZ @ 0x1801862F0
 * Callers:
 *     ?Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x1801864B0 (-Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z.c)
 * Callees:
 *     ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x180186320 (--_GCINIPropStg@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CINIPropStg::Release(CINIPropStg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CINIPropStg::`scalar deleting destructor'(this, 1u);
  return v1;
}

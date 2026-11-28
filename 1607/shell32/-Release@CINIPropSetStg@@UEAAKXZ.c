/*
 * XREFs of ?Release@CINIPropSetStg@@UEAAKXZ @ 0x180186580
 * Callers:
 *     CINIPropSetStg_CreateInstanceEx @ 0x180185F28 (CINIPropSetStg_CreateInstanceEx.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x180186358 (--1CINIPropStg@@MEAA@XZ.c)
 *     ?Release@CINIPropSetStg@@W7EAAKXZ @ 0x1801B9840 (-Release@CINIPropSetStg@@W7EAAKXZ.c)
 *     ?Release@CINIPropSetStg@@WBA@EAAKXZ @ 0x1801B9850 (-Release@CINIPropSetStg@@WBA@EAAKXZ.c)
 *     ?Release@CINIPropSetStg@@WBI@EAAKXZ @ 0x1801B9860 (-Release@CINIPropSetStg@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCINIPropSetStg@@MEAAPEAXI@Z @ 0x180186650 (--_GCINIPropSetStg@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CINIPropSetStg::Release(CINIPropSetStg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CINIPropSetStg::`scalar deleting destructor'(this, 1u);
  return v1;
}

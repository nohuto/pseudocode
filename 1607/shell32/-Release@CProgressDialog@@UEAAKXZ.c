/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x180022DE0
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800228C4 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18002338C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     CProgressDialog_CreateInstance @ 0x180024D50 (CProgressDialog_CreateInstance.c)
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x1801BAEC0 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x1801BAED0 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x1801BAEE0 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x1801BAEF0 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x1801BAF00 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x1801BAF10 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x1801BAF20 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x180022F18 (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CProgressDialog::`scalar deleting destructor'(this, 1u);
  return v1;
}

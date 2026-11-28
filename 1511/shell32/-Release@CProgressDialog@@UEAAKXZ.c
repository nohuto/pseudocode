/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x180030DE0
 * Callers:
 *     CProgressDialog_CreateInstance @ 0x1800304A0 (CProgressDialog_CreateInstance.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800308C8 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x180031538 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x18017AE10 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x18017AE20 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x18017AE30 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x18017AE40 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x18017AE50 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x18017AE60 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x18017AE70 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x180030F18 (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CProgressDialog::`scalar deleting destructor'(this, 1u);
  return v1;
}

/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x180359C30
 * Callers:
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x180119BF0 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x180119C00 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x180119C10 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x180119C20 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x180119C30 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x180119C40 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x180119C50 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x180358C38 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x18035DBE4 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     CProgressDialog_CreateInstance @ 0x18035EE50 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x180358CEC (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CProgressDialog::`scalar deleting destructor'(this, 1);
  return v1;
}

/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x18035B990
 * Callers:
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x180119400 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x180119410 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x180119420 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x180119430 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x180119440 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x180119450 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x180119460 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18035A990 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x18035F8AC (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     CProgressDialog_CreateInstance @ 0x180360B20 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18035AA44 (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CProgressDialog::`scalar deleting destructor'(this, 1);
  return v1;
}

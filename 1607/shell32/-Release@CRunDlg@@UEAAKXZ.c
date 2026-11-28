/*
 * XREFs of ?Release@CRunDlg@@UEAAKXZ @ 0x180138D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1801384D0 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 */

__int64 __fastcall CRunDlg::Release(CRunDlg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRunDlg::`vftable';
    CRunDlg::DestroyThemeData((HTHEME *)this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

/*
 * XREFs of ?Release@CShellExecute@@UEAAKXZ @ 0x1800CFA80
 * Callers:
 *     _lambda_c0090b21b0e05f283e1b4e2610f03f1a_::_lambda_invoker_cdecl_ @ 0x18008F1A0 (_lambda_c0090b21b0e05f283e1b4e2610f03f1a_--_lambda_invoker_cdecl_.c)
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180096FC4 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800CE4A4 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?Release@CShellExecute@@W7EAAKXZ @ 0x1801B2BA0 (-Release@CShellExecute@@W7EAAKXZ.c)
 *     ?Release@CShellExecute@@WBA@EAAKXZ @ 0x1801B2BB0 (-Release@CShellExecute@@WBA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WBI@EAAKXZ @ 0x1801B2BC0 (-Release@CShellExecute@@WBI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCA@EAAKXZ @ 0x1801B2BD0 (-Release@CShellExecute@@WCA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCI@EAAKXZ @ 0x1801B2BE0 (-Release@CShellExecute@@WCI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDA@EAAKXZ @ 0x1801B2BF0 (-Release@CShellExecute@@WDA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDI@EAAKXZ @ 0x1801B2C00 (-Release@CShellExecute@@WDI@EAAKXZ.c)
 *     WOWShellExecute @ 0x18027DEA0 (WOWShellExecute.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellExecute@@AEAA@XZ @ 0x1800CF8E4 (--1CShellExecute@@AEAA@XZ.c)
 */

__int64 __fastcall CShellExecute::Release(CShellExecute *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CShellExecute::~CShellExecute(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

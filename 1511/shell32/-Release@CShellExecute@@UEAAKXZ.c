/*
 * XREFs of ?Release@CShellExecute@@UEAAKXZ @ 0x18007A340
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x180078B14 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     pfnThreadProc @ 0x1800D9E90 (pfnThreadProc.c)
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180117AC0 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Release@CShellExecute@@W7EAAKXZ @ 0x180175A50 (-Release@CShellExecute@@W7EAAKXZ.c)
 *     ?Release@CShellExecute@@WBA@EAAKXZ @ 0x180175A60 (-Release@CShellExecute@@WBA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WBI@EAAKXZ @ 0x180175A70 (-Release@CShellExecute@@WBI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCA@EAAKXZ @ 0x180175A80 (-Release@CShellExecute@@WCA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCI@EAAKXZ @ 0x180175A90 (-Release@CShellExecute@@WCI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDA@EAAKXZ @ 0x180175AA0 (-Release@CShellExecute@@WDA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDI@EAAKXZ @ 0x180175AB0 (-Release@CShellExecute@@WDI@EAAKXZ.c)
 *     WOWShellExecute @ 0x18023CB10 (WOWShellExecute.c)
 * Callees:
 *     ??1CShellExecute@@AEAA@XZ @ 0x18007A19C (--1CShellExecute@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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

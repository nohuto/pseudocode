/*
 * XREFs of ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1802BD454
 * Callers:
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802BCF4C (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802BD198 (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x1802BDD60 (-s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180064DF4 (-RevokeFromGIT@@YAXK@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::Release(CNavigateAndSelectAsync *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    RevokeFromGIT(*((_DWORD *)this + 1));
    RevokeFromGIT(*((_DWORD *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

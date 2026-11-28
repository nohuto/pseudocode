/*
 * XREFs of ?Release@CShellDispatch@@UEAAKXZ @ 0x1801178F0
 * Callers:
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1801171B4 (-Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     CShellDispatch_CreateInstance @ 0x1801176B0 (CShellDispatch_CreateInstance.c)
 *     ?Release@CShellDispatch@@W7EAAKXZ @ 0x180183BE0 (-Release@CShellDispatch@@W7EAAKXZ.c)
 *     ?Release@CShellDispatch@@WEA@EAAKXZ @ 0x180183BF0 (-Release@CShellDispatch@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x1801179C0 (--_ECShellDispatch@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellDispatch::Release(CShellDispatch *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CShellDispatch::`vector deleting destructor'(this, 1u);
  return v1;
}

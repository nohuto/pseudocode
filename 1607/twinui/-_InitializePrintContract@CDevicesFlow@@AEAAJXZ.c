/*
 * XREFs of ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x1804DE740
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1804DBE5C (--$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UPrintFlow@@VCTContainer.c)
 */

__int64 __fastcall CDevicesFlow::_InitializePrintContract(HANDLE *this, __int64 a2, __int64 a3, __int64 a4)
{
  return CDevicesFlow::_InitializeContract<PrintFlow>(this, (__int64)(this + 29), a3, a4, this + 27);
}

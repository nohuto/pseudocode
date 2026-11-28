/*
 * XREFs of SHELL32_CTransferConfirmation_CreateInstance @ 0x18033E250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CTransferConfirmation_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  return ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(a1, a2, a3);
}

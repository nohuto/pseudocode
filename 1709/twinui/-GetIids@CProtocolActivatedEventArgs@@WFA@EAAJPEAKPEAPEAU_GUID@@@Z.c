/*
 * XREFs of ?GetIids@CProtocolActivatedEventArgs@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FD510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProtocolActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CProtocolActivatedEventArgs::GetIids((CProtocolActivatedEventArgs *)(a1 - 80), a2, a3);
}

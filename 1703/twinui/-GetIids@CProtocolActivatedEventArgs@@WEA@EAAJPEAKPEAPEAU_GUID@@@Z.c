/*
 * XREFs of ?GetIids@CProtocolActivatedEventArgs@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProtocolActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CProtocolActivatedEventArgs::GetIids((CProtocolActivatedEventArgs *)(a1 - 64), a2, a3);
}

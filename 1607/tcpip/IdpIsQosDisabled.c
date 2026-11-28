/*
 * XREFs of IdpIsQosDisabled @ 0x1C0216050
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C021628C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C0216630 (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0216754 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IdpIsQosDisabled(__int64 a1)
{
  return *(_BYTE *)a1 == 0xFF && !*(_DWORD *)(a1 + 4);
}

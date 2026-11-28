/*
 * XREFs of IdpIsQosDisabled @ 0x1C022AC24
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C022AE9C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C022B2C0 (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C022B3B8 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IdpIsQosDisabled(__int64 a1)
{
  return *(_BYTE *)a1 == 0xFF && !*(_DWORD *)(a1 + 4);
}

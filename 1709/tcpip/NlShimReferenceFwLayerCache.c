/*
 * XREFs of NlShimReferenceFwLayerCache @ 0x1C014A2A0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 */

char __fastcall NlShimReferenceFwLayerCache(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 92));
}

/*
 * XREFs of RawTlProviderReleaseIndicationList @ 0x1C0137250
 * Callers:
 *     <none>
 * Callees:
 *     RawEndMessageIndication @ 0x1C00A68E4 (RawEndMessageIndication.c)
 */

__int64 __fastcall RawTlProviderReleaseIndicationList(__int64 a1, __int64 a2, __int64 a3)
{
  RawEndMessageIndication(*(_QWORD **)(a2 + 16), a2, a3);
  return 0LL;
}

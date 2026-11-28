/*
 * XREFs of RawTlProviderReleaseIndicationList @ 0x1C0138970
 * Callers:
 *     <none>
 * Callees:
 *     RawEndMessageIndication @ 0x1C00815A0 (RawEndMessageIndication.c)
 */

__int64 __fastcall RawTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  RawEndMessageIndication(*(_QWORD **)(a2 + 16));
  return 0LL;
}

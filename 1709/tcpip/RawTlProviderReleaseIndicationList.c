/*
 * XREFs of RawTlProviderReleaseIndicationList @ 0x1C013E260
 * Callers:
 *     <none>
 * Callees:
 *     RawEndMessageIndication @ 0x1C001427C (RawEndMessageIndication.c)
 */

__int64 __fastcall RawTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  RawEndMessageIndication(*(_QWORD **)(a2 + 16));
  return 0LL;
}

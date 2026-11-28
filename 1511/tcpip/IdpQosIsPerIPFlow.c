/*
 * XREFs of IdpQosIsPerIPFlow @ 0x1C0205674
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C016E414 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosCreateFlow @ 0x1C0205088 (IdpQosCreateFlow.c)
 *     IdpQosCreateOrRefFlow @ 0x1C020527C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0205548 (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C02055B8 (IdpQosDerefFlow.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

bool __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // r8

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v1 = -*(_QWORD *)(a1 + 20);
  return v1 != 0;
}

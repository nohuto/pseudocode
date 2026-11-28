/*
 * XREFs of IdpQosIsPerIPFlow @ 0x1C021668C
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C017B258 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 *     IdpQosCreateOrRefFlow @ 0x1C021628C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0216560 (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C02165D0 (IdpQosDerefFlow.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

bool __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // r8

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v1 = -*(_QWORD *)(a1 + 20);
  return v1 != 0;
}

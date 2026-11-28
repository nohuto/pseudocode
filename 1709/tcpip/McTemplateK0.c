/*
 * XREFs of McTemplateK0 @ 0x1C015F408
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C015D3E4 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C0217A08 (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWriteKM(&EQOS_EVENT_PROVIDER_Context, a2, 0LL, 1u, (_EVENT_DATA_DESCRIPTOR *)v3);
}

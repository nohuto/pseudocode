/*
 * XREFs of FlpEtDereferenceEndpoint @ 0x1C018DA58
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C007CA98 (FlpEtDeleteEtFilter.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C018D988 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtEndpointDeleteNotification @ 0x1C018DAC0 (FlpEtEndpointDeleteNotification.c)
 * Callees:
 *     FlpEtDeleteEndpoint @ 0x1C018D9B4 (FlpEtDeleteEndpoint.c)
 *     Template_xqbqqqp @ 0x1C018DDEC (Template_xqbqqqp.c)
 */

void __fastcall FlpEtDereferenceEndpoint(__int64 a1)
{
  char v1; // bl
  int v2; // ecx
  int v3; // r8d

  v1 = a1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 36), 0xFFFFFFFE) == 3 )
  {
    FlpEtDeleteEndpoint((_DWORD *)a1);
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x100) != 0 )
      Template_xqbqqqp(v2, (unsigned int)&TCPIP_TEREDO_CLOSE, v3, 0, 0, 0LL, 0, 0, 0, v1);
  }
}

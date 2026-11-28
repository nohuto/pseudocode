/*
 * XREFs of FlpEtDereferenceEndpoint @ 0x1C01A7A78
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C00991B0 (FlpEdgeTraversalCalloutNotify.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C01A79E8 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtEndpointDeleteNotification @ 0x1C01A7AF0 (FlpEtEndpointDeleteNotification.c)
 * Callees:
 *     FlpEtDeleteEndpoint @ 0x1C01A7A18 (FlpEtDeleteEndpoint.c)
 *     McTemplateK0xqbqqqp @ 0x1C01A7C48 (McTemplateK0xqbqqqp.c)
 */

void __fastcall FlpEtDereferenceEndpoint(volatile signed __int32 *a1)
{
  char v1; // bl
  int v2; // r8d

  v1 = (char)a1;
  if ( _InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE) == 3 )
  {
    FlpEtDeleteEndpoint((void *)a1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x100) != 0 )
      McTemplateK0xqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_TEREDO_CLOSE,
        v2,
        0,
        0,
        0LL,
        0,
        0,
        0,
        v1);
  }
}

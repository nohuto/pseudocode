/*
 * XREFs of WfpAleGetCredentialHandle @ 0x1C018C034
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C022EE58 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0232FE0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleGetCredentialHandle(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *a2 = 0LL;
  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 128);
    if ( v2 )
    {
      v3 = *(_QWORD *)(v2 + 112);
      if ( v3 )
        *a2 = *(_QWORD *)(v3 + 56);
    }
  }
}

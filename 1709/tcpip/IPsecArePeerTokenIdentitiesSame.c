/*
 * XREFs of IPsecArePeerTokenIdentitiesSame @ 0x1C022B05C
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C0187238 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C022EE58 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0157F0C (WfpAleVerifyIdentitiesEqual.c)
 */

__int64 __fastcall IPsecArePeerTokenIdentitiesSame(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  BOOLEAN v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  v11 = 0;
  if ( v2 != *(_DWORD *)(a2 + 8) )
    return 0LL;
  v6 = 0LL;
  if ( v2 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)(a2 + 16);
      v8 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v8 + 24 * v6) != *(_DWORD *)(v7 + 24 * v6) )
        break;
      if ( *(_DWORD *)(v8 + 24 * v6 + 8) != *(_DWORD *)(v7 + 24 * v6 + 8) )
        break;
      v9 = (_QWORD *)(v8 + 24 * v6 + 16);
      v10 = (_QWORD *)(v7 + 8 * (3 * v6 + 2));
      if ( *v9 != *v10 && ((unsigned int)WfpAleVerifyIdentitiesEqual((__int64)v9, (__int64)v10, 0, &v11) || !v11) )
        break;
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 8) )
        return 1LL;
    }
    return 0LL;
  }
  return 1LL;
}

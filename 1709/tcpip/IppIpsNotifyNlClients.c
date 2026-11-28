/*
 * XREFs of IppIpsNotifyNlClients @ 0x1C017CF44
 * Callers:
 *     IpIpsProviderAttachToInterface @ 0x1C017B3D0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C017B750 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C017D724 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 */

void __fastcall IppIpsNotifyNlClients(__int64 a1, char a2)
{
  _QWORD *v2; // r8
  char v3; // al

  v2 = *(_QWORD **)(a1 + 88);
  if ( a2 )
  {
    if ( *v2 != v2[1] )
      return;
    v3 = 23;
  }
  else
  {
    if ( (_QWORD *)*v2 != v2 )
      return;
    v3 = 24;
  }
  IppNotifyInterfaceChange(a1, 0, 0, 0LL, v3);
}

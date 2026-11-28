/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C0146024
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F804 (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpAleReleasePeerInformation @ 0x1C014ECD8 (WfpAleReleasePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, __int64 a2)
{
  PSLIST_ENTRY result; // rax

  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    return (PSLIST_ENTRY)WfpAleReleasePeerInformation((PSLIST_ENTRY)a2);
  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpAlepFreePeerInformation((PSLIST_ENTRY)a2);
  return result;
}

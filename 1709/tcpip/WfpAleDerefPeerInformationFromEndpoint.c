/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C014FDA0
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0036B88 (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0012320 (WfpAlepFreePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0158EA8 (WfpAleReleasePeerInformation.c)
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

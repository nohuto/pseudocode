/*
 * XREFs of IppUpdateRouteDgdState @ 0x1C016C20C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C0030870 (IpNlpSuspectPathReachability.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006F228 (IppCommitSetAllRouteParameters.c)
 *     IppIsRouteDead @ 0x1C00A0854 (IppIsRouteDead.c)
 *     IppSetAllRouteState @ 0x1C016BC78 (IppSetAllRouteState.c)
 * Callees:
 *     IppNotifyRouteChange @ 0x1C0007584 (IppNotifyRouteChange.c)
 *     IppLogRouteDgdStateChange @ 0x1C00315FC (IppLogRouteDgdStateChange.c)
 */

TLG_STATUS __fastcall IppUpdateRouteDgdState(__int64 a1, int a2, char a3, char a4, int a5)
{
  int v5; // edi
  int v7; // ebp
  int v8; // r10d
  int v10; // r8d
  int v11; // r11d
  __int64 v12; // rdx
  int v13; // eax
  TLG_STATUS result; // eax

  v5 = *(_DWORD *)(a1 + 116);
  v7 = *(_DWORD *)(a1 + 120);
  v8 = *(_DWORD *)(a1 + 132);
  v10 = *(_DWORD *)(a1 + 128);
  v11 = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 116) = a2;
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 120) = (v12 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12) >> 1)) >> 8;
  if ( v13 )
  {
    if ( v13 == 2 )
      _InterlockedExchange((volatile __int32 *)(a1 + 136), 0);
  }
  else if ( a4 )
  {
    *(_DWORD *)(a1 + 128) = 0;
    *(_DWORD *)(a1 + 132) = 0;
    *(_BYTE *)(a1 + 140) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 140) = 1;
  }
  result = IppLogRouteDgdStateChange(a1, v5, v11, v8, v10, v7, a5);
  if ( a3 )
  {
    result = *(_DWORD *)(a1 + 116);
    if ( v5 != result && (!result || result == 1 && !v5) )
      return IppNotifyRouteChange(a1, 0, 0);
  }
  return result;
}

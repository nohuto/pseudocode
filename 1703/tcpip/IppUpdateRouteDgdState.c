/*
 * XREFs of IppUpdateRouteDgdState @ 0x1C016391C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C004B910 (IpNlpSuspectPathReachability.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0050858 (IppCommitSetAllRouteParameters.c)
 *     IppIsRouteDead @ 0x1C007908C (IppIsRouteDead.c)
 *     IppSetAllRouteState @ 0x1C01633DC (IppSetAllRouteState.c)
 * Callees:
 *     IppLogRouteDgdStateChange @ 0x1C0065B1C (IppLogRouteDgdStateChange.c)
 *     IppNotifyRouteChange @ 0x1C00944BC (IppNotifyRouteChange.c)
 */

void __fastcall IppUpdateRouteDgdState(__int64 a1, int a2, char a3, char a4, int a5)
{
  int v5; // edi
  int v7; // ebp
  int v8; // r10d
  int v10; // r8d
  int v11; // r11d
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax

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
  IppLogRouteDgdStateChange(a1, v5, v11, v8, v10, v7, a5);
  if ( a3 )
  {
    v14 = *(_DWORD *)(a1 + 116);
    if ( v5 != v14 && (!v14 || v14 == 1 && !v5) )
      IppNotifyRouteChange(a1, 0, v14 != 0 ? 1024 : 2048);
  }
}

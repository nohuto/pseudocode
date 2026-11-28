/*
 * XREFs of IppUpdateNeighborReachability @ 0x1C00BD390
 * Callers:
 *     IppNeighborTimeout @ 0x1C004CDEC (IppNeighborTimeout.c)
 *     IppUpdateNeighbor @ 0x1C004E980 (IppUpdateNeighbor.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C0167654 (IppConfirmNeighborReachability.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C0087480 (IppNotifyNeighborChange.c)
 */

char __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  bool *v4; // r9
  __int64 v5; // rax
  bool v6; // al
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]

  if ( a2 )
    *(_BYTE *)(a1 + 69) |= 4u;
  v4 = (bool *)(a1 + 68);
  if ( *(_BYTE *)(a1 + 68) == a2 )
  {
    *(_BYTE *)(a1 + 69) |= 0x80u;
    *v4 = a2 == 0;
  }
  else if ( !a3 )
  {
    goto LABEL_5;
  }
  v5 = *(_QWORD *)(a1 + 8);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v5 + 20LL), 1u);
  *(_BYTE *)(a1 + 69) &= ~0x40u;
LABEL_5:
  if ( *(_BYTE *)(a1 + 69) >= 0x80u )
  {
    v6 = *v4;
    v9 = a1 + 68;
    v8 = 1;
    v10 = 1;
    v11 = 9;
    LOBYTE(v5) = IppNotifyNeighborChange(a1, 0, (__int64)&v8, 3 - v6);
    *(_BYTE *)(a1 + 69) &= ~0x80u;
  }
  return v5;
}

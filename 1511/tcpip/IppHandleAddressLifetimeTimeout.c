/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C0086DBC
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0063668 (IppAddressSetTimeout.c)
 *     IppDadComplete @ 0x1C0086BEC (IppDadComplete.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C838 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00A53C8 (Ipv6pResetAutoConfiguredAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C0088BC4 (IppRefreshAddressLifetimes.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IppStartUnicastAddressTimer @ 0x1C0089D60 (IppStartUnicastAddressTimer.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A8360 (IppCreateLocalTemporaryAddress.c)
 *     IppIsInterfaceAoacDormant @ 0x1C014F800 (IppIsInterfaceAoacDormant.c)
 */

char __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rax
  __int64 v6; // rbp
  __int64 v7; // r9
  unsigned int v8; // r9d
  unsigned int v9; // ecx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *v2;
  v6 = *(_QWORD *)(*v2 + 120);
  if ( !*(_WORD *)(a1 + 136) )
  {
    if ( *(_QWORD *)(a1 + 112) != a1 + 112 )
      TtStopTimer(v2[87]);
    IppRefreshAddressLifetimes(a2, a1);
    LOBYTE(v5) = *(_BYTE *)(a1 + 60);
    if ( (_BYTE)v5 == 68 && !*(_DWORD *)(a1 + 144)
      || (_BYTE)v5 == 69 && (LODWORD(v5) = *(_DWORD *)(v6 + 17392), *(_DWORD *)(a1 + 144) <= (unsigned int)v5) )
    {
      LOBYTE(v5) = IppIsInterfaceAoacDormant(v2);
      if ( (_BYTE)v5 )
      {
        *((_BYTE *)v2 + 396) |= 0x10u;
        v7 = 7200LL;
        *(_DWORD *)(a1 + 144) += 7200;
        *(_DWORD *)(a1 + 140) += 7200;
LABEL_17:
        LOBYTE(v5) = IppStartUnicastAddressTimer(v2, a1, a2, v7);
        return v5;
      }
    }
    if ( *(_BYTE *)(a1 + 60) == 69 )
    {
      LOWORD(v5) = *(_WORD *)(a1 + 56);
      if ( (v5 & 4) == 0 )
      {
        v8 = *(_DWORD *)(a1 + 144);
        v9 = *(_DWORD *)(v6 + 17392);
        if ( v8 > v9 )
        {
          if ( v8 == -1 )
            return v5;
          v7 = v8 - v9;
          goto LABEL_17;
        }
        v10 = *(_QWORD **)(a1 + 16);
        v11 = *(_QWORD *)(a1 + 160);
        *(_WORD *)(a1 + 56) = v5 | 4;
        LODWORD(v5) = IppCreateLocalTemporaryAddress(*v10, (_DWORD)v2, v11, v8, (__int64)&v13);
        if ( (int)v5 >= 0 )
          LOBYTE(v5) = IppDereferenceLocalAddress(v13);
      }
    }
    if ( *(_DWORD *)(a1 + 144) )
    {
      if ( *(_DWORD *)(a1 + 104) == 3 )
      {
        *(_DWORD *)(a1 + 104) = 4;
        IppNotifyAddressChange(a1, 0LL);
        v5 = *v2;
        _InterlockedIncrement((volatile signed __int32 *)(*v2 + 4));
      }
      v7 = *(unsigned int *)(a1 + 144);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 104) == 4 )
      {
        *(_DWORD *)(a1 + 104) = 3;
        IppNotifyAddressChange(a1, 0LL);
        v5 = *v2;
        _InterlockedIncrement((volatile signed __int32 *)(*v2 + 4));
      }
      v7 = *(unsigned int *)(a1 + 140);
      if ( !(_DWORD)v7 )
      {
        LOBYTE(v5) = IppRemoveLocalAddressUnderLock(a1, 0LL);
        return v5;
      }
    }
    if ( (_DWORD)v7 == -1 )
      return v5;
    goto LABEL_17;
  }
  return v5;
}

/*
 * XREFs of Icmpv4HandleRouterSolicitation @ 0x1C016F7F8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C0061760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0064764 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C016FBA0 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

__int64 __fastcall Icmpv4HandleRouterSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  char v3; // r14
  _BYTE *v4; // rsi
  __int64 v7; // r13
  __int64 v8; // rdi
  int v9; // r15d
  unsigned int ScopeId; // eax
  int v11; // edx
  __int64 result; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 BestSourceAddressOnInterfaceUnderLock; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  IN6_ADDR v18; // [rsp+B8h] [rbp+10h] BYREF
  int *v19; // [rsp+C8h] [rbp+20h] BYREF

  v2 = a2[26];
  v3 = 0;
  v4 = (_BYTE *)a2[3];
  v7 = a2[27];
  v8 = *(_QWORD *)(v2 + 8);
  v9 = *(_DWORD *)(v2 + 24);
  if ( *(_DWORD *)v4 != in4addr_any )
  {
    ScopeId = IppGetScopeId(*(unsigned int **)(v2 + 8), a2[3]);
    if ( (int)IppFindNextHopAtDpc(
                *(_QWORD *)v8,
                v4,
                0LL,
                v8,
                ScopeId,
                0xFFFFFFFF,
                0LL,
                (__int64 *)&v19,
                &v18.u.Word[4],
                0LL) < 0 )
      goto LABEL_18;
    v11 = *v19;
    if ( *v19 != 1701736521 || *(_DWORD *)v4 != v19[52] )
    {
      if ( v11 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v19);
      }
      else if ( v11 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v19);
      }
      goto LABEL_18;
    }
    IppDereferenceNeighbor((__int64)v19);
  }
  if ( *(_BYTE *)(a1 + 1) )
    goto LABEL_18;
  if ( v9 == 4
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a7a53a7fca4a65286028ef1689f874b2_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 40LL) & 2) == 0 )
  {
    if ( *(_DWORD *)v4 )
    {
      *(_DWORD *)v18.u.Byte = *(_DWORD *)v4;
      goto LABEL_22;
    }
    if ( v9 != 4 )
    {
LABEL_18:
      result = a2[1];
      *(_DWORD *)(result + 140) = -1073741285;
      return result;
    }
  }
  v3 = 1;
LABEL_22:
  RtlAcquireWriteLock(v8 + 376, &LockHandle);
  if ( (*(_BYTE *)(v8 + 392) & 2) != 0 )
  {
    if ( !v3 )
    {
      if ( v9 == 1 )
        BestSourceAddressOnInterfaceUnderLock = v2;
      else
        BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((__int64 *)v8, &v18, 0LL);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( BestSourceAddressOnInterfaceUnderLock )
      {
        Icmpv4SendRouterAdvertisementOnSubInterface(v7, BestSourceAddressOnInterfaceUnderLock, &v18);
        if ( BestSourceAddressOnInterfaceUnderLock != v2 )
          IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
      }
      goto LABEL_24;
    }
    v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v14 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
    v15 = v14 + 1;
    if ( (_DWORD)v14 == -1 )
      v15 = 1;
    *(_DWORD *)(v8 + 476) = v15;
    IppTimerUpdateNextExpirationTick(v14, v15);
    *(_BYTE *)(v8 + 394) |= 0x80u;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_24:
  result = a2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}

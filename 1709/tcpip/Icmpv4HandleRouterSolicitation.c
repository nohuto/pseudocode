/*
 * XREFs of Icmpv4HandleRouterSolicitation @ 0x1C0191118
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C006A760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0013D5C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01914DC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

__int64 __fastcall Icmpv4HandleRouterSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  char v3; // r14
  int *v4; // rsi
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
  IN6_ADDR Buf1; // [rsp+B8h] [rbp+10h] BYREF
  PVOID *v19; // [rsp+C8h] [rbp+20h] BYREF

  v2 = a2[26];
  v3 = 0;
  v4 = (int *)a2[3];
  v7 = a2[27];
  v8 = *(_QWORD *)(v2 + 8);
  v9 = *(_DWORD *)(v2 + 24);
  if ( *v4 != in4addr_any )
  {
    ScopeId = IppGetScopeId(*(_QWORD *)(v2 + 8), a2[3]);
    if ( (int)IppFindNextHopAtDpc(*(_QWORD *)v8, v4, 0LL, v8, ScopeId, -1, 0LL, &v19, &Buf1.u.Word[4], 0LL) < 0 )
      goto LABEL_18;
    v11 = *(_DWORD *)v19;
    if ( *(_DWORD *)v19 != 1701736521 || *v4 != *((_DWORD *)v19 + 52) )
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
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_032dbd09527c361fa9a640fcc111d8f1_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 2) != 0 )
    goto LABEL_21;
  if ( !*v4 )
  {
    if ( v9 == 4 )
    {
LABEL_21:
      v3 = 1;
      goto LABEL_22;
    }
LABEL_18:
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  *(_DWORD *)Buf1.u.Byte = *v4;
LABEL_22:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 384), &LockHandle);
  while ( *(_DWORD *)(v8 + 392) )
    ;
  if ( (*(_BYTE *)(v8 + 400) & 2) != 0 )
  {
    if ( !v3 )
    {
      if ( v9 == 1 )
        BestSourceAddressOnInterfaceUnderLock = v2;
      else
        BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((__int64 *)v8, &Buf1, 0LL);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( BestSourceAddressOnInterfaceUnderLock )
      {
        Icmpv4SendRouterAdvertisementOnSubInterface(v7, BestSourceAddressOnInterfaceUnderLock, &Buf1);
        if ( BestSourceAddressOnInterfaceUnderLock != v2 )
          IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
      }
      goto LABEL_26;
    }
    v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v14 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
    v15 = v14 + 1;
    if ( (_DWORD)v14 == -1 )
      v15 = 1;
    *(_DWORD *)(v8 + 484) = v15;
    IppTimerUpdateNextExpirationTick(v14, v15);
    *(_BYTE *)(v8 + 402) |= 0x80u;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_26:
  result = a2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}

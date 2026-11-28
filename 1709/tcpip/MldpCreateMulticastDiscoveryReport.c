/*
 * XREFs of MldpCreateMulticastDiscoveryReport @ 0x1C001C6C0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C006658C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     NetioRestoreNetBuffer @ 0x1C00923D0 (NetioRestoreNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 */

__int64 __fastcall MldpCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, __int64 *a3, __int64 a4)
{
  __int16 v4; // r15
  int v6; // eax
  __int64 *v7; // r14
  const IN6_ADDR *v10; // r13
  struct _NET_BUFFER *v11; // rax
  PNET_BUFFER v12; // rdi
  ULONG CurrentMdlOffset; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v18; // rbx
  bool v19; // zf
  unsigned int v20; // edi
  char *v21; // rcx
  unsigned int v22; // edi
  int v23; // eax
  _RTL_AVL_TABLE *Parent; // rdx
  _RTL_AVL_TABLE **v25; // r14
  _RTL_AVL_TABLE *v26; // r8
  __int64 v27; // rax
  size_t p_OrderedPointer; // r8
  __int64 v29; // r9
  __int64 result; // rax
  int v31; // ebx
  _RTL_AVL_TABLE *v32; // rcx
  struct _NET_BUFFER *AllocateRoutine_low; // rdx
  char *v34; // rax
  char *v35; // r15
  size_t Size; // [rsp+40h] [rbp-29h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+48h] [rbp-21h]
  ULONG DeleteCount[8]; // [rsp+50h] [rbp-19h] BYREF

  v4 = 0;
  LODWORD(Size) = *(_DWORD *)(a1 + 752);
  v6 = *((_DWORD *)a3 + 2);
  v7 = a3;
  if ( v6 == 7 )
  {
    v10 = (const IN6_ADDR *)(a3 + 2);
  }
  else
  {
    v10 = &in6addr_allroutersonlink;
    if ( v6 != 8 )
      v10 = &in6addr_allmldv2routersonlink;
  }
  v11 = (struct _NET_BUFFER *)NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  NetBuffer = v11;
  v12 = v11;
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_4fa9d3a54eb73297b1f9f80fd1028d80_Traceguids);
    }
    return 3221225626LL;
  }
  CurrentMdlOffset = v11->CurrentMdlOffset;
  if ( CurrentMdlOffset < a2 )
  {
    if ( NdisRetreatNetBufferDataStart(v12, a2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 8LL) + 40, NetioAllocateMdl) >= 0 )
      goto LABEL_7;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_4fa9d3a54eb73297b1f9f80fd1028d80_Traceguids);
    }
    NetioFreeNetBuffer(v12, 0LL);
    return 3221225626LL;
  }
  v12->DataOffset -= a2;
  v12->DataLength += a2;
  v12->CurrentMdlOffset = CurrentMdlOffset - a2;
LABEL_7:
  v14 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
    goto LABEL_10;
  v15 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
  v14 = v15;
  if ( v15 )
  {
    *(_QWORD *)a4 = v15;
LABEL_10:
    v12->Link.Alignment = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = v12;
    CurrentMdl = v12->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v18 = &MappedSystemVa[v12->CurrentMdlOffset];
    v19 = (_DWORD)Size == 3;
    *(_QWORD *)v18 = 0LL;
    if ( v19 )
    {
      *v18 = -113;
      v20 = 8;
      do
      {
        v21 = &v18[v20];
        v22 = v20 + 20;
        ++v4;
        *(_QWORD *)v21 = 0LL;
        *((_QWORD *)v21 + 1) = 0LL;
        *((_DWORD *)v21 + 4) = 0;
        *v21 = *((_BYTE *)v7 + 8);
        *((_WORD *)v21 + 1) = __ROR2__(*((_WORD *)v7 + 6), 8);
        *(_OWORD *)(v21 + 4) = *((_OWORD *)v7 + 1);
        memmove(&v18[v22], v7 + 4, 16LL * *((unsigned int *)v7 + 3));
        v23 = *((_DWORD *)v7 + 3);
        v7 = (__int64 *)*v7;
        v20 = 16 * v23 + v22;
      }
      while ( v7 );
      v12 = NetBuffer;
      *((_WORD *)v18 + 3) = __ROR2__(v4, 8);
    }
    else
    {
      *((_QWORD *)v18 + 1) = 0LL;
      *((_QWORD *)v18 + 2) = 0LL;
      if ( *((_DWORD *)v7 + 2) == 7 )
      {
        v10 = (const IN6_ADDR *)(v18 + 8);
        *v18 = -125;
      }
      else
      {
        *v18 = -124;
      }
      *(_OWORD *)(v18 + 8) = *((_OWORD *)v7 + 1);
    }
    *(_WORD *)(a4 + 48) = 2;
    memset(DeleteCount, 0, sizeof(DeleteCount));
    Parent = *(_RTL_AVL_TABLE **)&DeleteCount[2];
    v25 = (_RTL_AVL_TABLE **)(a1 + 600);
    do
    {
      if ( *(_QWORD *)(a1 + 608) )
      {
        v26 = Parent;
        if ( !Parent )
          v26 = *v25;
        if ( v26 == (_RTL_AVL_TABLE *)v25 )
        {
          Parent = 0LL;
          v26 = 0LL;
        }
        else
        {
          Parent = (_RTL_AVL_TABLE *)v26->BalancedRoot.Parent;
        }
        *(_QWORD *)&DeleteCount[2] = Parent;
      }
      else
      {
        v32 = *v25;
        AllocateRoutine_low = (struct _NET_BUFFER *)LODWORD((*v25)->AllocateRoutine);
        LODWORD(Size) = (*v25)->FreeRoutine;
        NetBuffer = AllocateRoutine_low;
        v34 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        v32,
                        0LL,
                        0LL,
                        1u,
                        (PVOID *)&DeleteCount[2],
                        DeleteCount,
                        (PVOID)((char *)&DeleteCount[4] - (char *)AllocateRoutine_low));
        v35 = v34;
        if ( !v34 )
        {
LABEL_31:
          p_OrderedPointer = 0LL;
          goto LABEL_28;
        }
        memmove(&DeleteCount[4], (char *)NetBuffer + (_QWORD)v34, (unsigned int)Size);
        Parent = *(_RTL_AVL_TABLE **)&DeleteCount[2];
        v26 = (_RTL_AVL_TABLE *)(v35 - 32);
      }
      if ( !v26 )
        goto LABEL_31;
      v27 = *(_QWORD *)&v26[-1].DepthOfTree;
      p_OrderedPointer = (size_t)&v26[-1].OrderedPointer;
    }
    while ( (*(_DWORD *)(v27 + 8) & 0xF0000000) != 0x20000000 || *(int *)(p_OrderedPointer + 104) < 3 );
    v29 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v29
                                      + (unsigned int)(*(_DWORD *)(v29 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v29 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 24), 2uLL);
LABEL_28:
    Size = p_OrderedPointer;
    if ( p_OrderedPointer )
      goto LABEL_29;
    v31 = IppFindOrCreateLocalUnspecifiedAddress(a1, &Size);
    if ( v31 >= 0 )
    {
      p_OrderedPointer = Size;
LABEL_29:
      *(_WORD *)(a4 + 56) = 58;
      *(_DWORD *)(a4 + 176) = **(_DWORD **)a1;
      *(_DWORD *)(a4 + 120) = *(_DWORD *)(a1 + 8);
      *(_QWORD *)(a4 + 24) = &MldSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 128) = p_OrderedPointer;
      *(_WORD *)(a4 + 64) = 0;
      *(_QWORD *)(a4 + 160) = v10;
      *(_DWORD *)(a4 + 152) = 0;
      return result;
    }
    goto LABEL_47;
  }
  v31 = -1073741670;
LABEL_47:
  NetioRestoreNetBuffer(v12);
  NetioFreeNetBuffer(v12, 0LL);
  return (unsigned int)v31;
}

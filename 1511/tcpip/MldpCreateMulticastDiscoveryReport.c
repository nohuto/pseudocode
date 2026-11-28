/*
 * XREFs of MldpCreateMulticastDiscoveryReport @ 0x1C0089350
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0089538 (IppFindLinkLocalUnicastAddress.c)
 *     NetioRestoreNetBuffer @ 0x1C009EDD0 (NetioRestoreNetBuffer.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA35C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

__int64 __fastcall MldpCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, __int64 *a3, __int64 a4)
{
  __int16 v4; // r12
  int v6; // eax
  __int64 *v7; // rsi
  unsigned int v10; // r13d
  const IN6_ADDR *v11; // rbp
  struct _NET_BUFFER *NetBuffer; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v17; // rbx
  bool v18; // zf
  char *v19; // rcx
  unsigned int v20; // r13d
  int v21; // eax
  __int64 v22; // rdx
  __int64 result; // rax
  int v24; // ebx
  __int64 LinkLocalUnicastAddress; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  LODWORD(LinkLocalUnicastAddress) = *(_DWORD *)(a1 + 744);
  v6 = *((_DWORD *)a3 + 2);
  v7 = a3;
  v10 = 8;
  if ( v6 == 7 )
  {
    v11 = (const IN6_ADDR *)(a3 + 2);
  }
  else
  {
    v11 = &in6addr_allroutersonlink;
    if ( v6 != 8 )
      v11 = &in6addr_allmldv2routersonlink;
  }
  NetBuffer = (struct _NET_BUFFER *)NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  if ( !NetBuffer )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_7e80ffac1821c307b22ae407c9321853_Traceguids);
    }
    return 3221225626LL;
  }
  if ( NetioRetreatNetBuffer(NetBuffer, a2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 8LL) + 40) < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_7e80ffac1821c307b22ae407c9321853_Traceguids);
    }
    NetioFreeNetBuffer(NetBuffer, 0LL);
    return 3221225626LL;
  }
  v13 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
LABEL_9:
    NetBuffer->Link.Alignment = *(_QWORD *)(v13 + 8);
    *(_QWORD *)(v13 + 8) = NetBuffer;
    CurrentMdl = NetBuffer->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v17 = &MappedSystemVa[NetBuffer->CurrentMdlOffset];
    v18 = (_DWORD)LinkLocalUnicastAddress == 3;
    *(_QWORD *)v17 = 0LL;
    if ( v18 )
    {
      *v17 = -113;
      do
      {
        v19 = &v17[v10];
        v20 = v10 + 20;
        ++v4;
        *(_QWORD *)v19 = 0LL;
        *((_QWORD *)v19 + 1) = 0LL;
        *((_DWORD *)v19 + 4) = 0;
        *v19 = *((_BYTE *)v7 + 8);
        *((_WORD *)v19 + 1) = __ROR2__(*((_WORD *)v7 + 6), 8);
        *(_OWORD *)(v19 + 4) = *((_OWORD *)v7 + 1);
        memmove(&v17[v20], v7 + 4, 16LL * *((unsigned int *)v7 + 3));
        v21 = *((_DWORD *)v7 + 3);
        v7 = (__int64 *)*v7;
        v10 = 16 * v21 + v20;
      }
      while ( v7 );
      *((_WORD *)v17 + 3) = __ROR2__(v4, 8);
    }
    else
    {
      *((_QWORD *)v17 + 1) = 0LL;
      *((_QWORD *)v17 + 2) = 0LL;
      if ( *((_DWORD *)v7 + 2) == 7 )
      {
        v11 = (const IN6_ADDR *)(v17 + 8);
        *v17 = -125;
      }
      else
      {
        *v17 = -124;
      }
      *(_OWORD *)(v17 + 8) = *((_OWORD *)v7 + 1);
    }
    *(_WORD *)(a4 + 48) = 2;
    LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a1);
    v22 = LinkLocalUnicastAddress;
    if ( LinkLocalUnicastAddress )
      goto LABEL_16;
    v24 = IppFindOrCreateLocalUnspecifiedAddress(a1, &LinkLocalUnicastAddress);
    if ( v24 >= 0 )
    {
      v22 = LinkLocalUnicastAddress;
LABEL_16:
      *(_WORD *)(a4 + 56) = 58;
      *(_DWORD *)(a4 + 168) = **(_DWORD **)a1;
      *(_DWORD *)(a4 + 112) = *(_DWORD *)(a1 + 8);
      *(_QWORD *)(a4 + 24) = &MldSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 120) = v22;
      *(_WORD *)(a4 + 64) = 0;
      *(_QWORD *)(a4 + 152) = v11;
      *(_DWORD *)(a4 + 144) = 0;
      return result;
    }
    goto LABEL_31;
  }
  v14 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
  v13 = v14;
  if ( v14 )
  {
    *(_QWORD *)a4 = v14;
    goto LABEL_9;
  }
  v24 = -1073741670;
LABEL_31:
  NetioRestoreNetBuffer(NetBuffer);
  NetioFreeNetBuffer(NetBuffer, 0LL);
  return (unsigned int)v24;
}

/*
 * XREFs of FlFastSendPackets @ 0x1C0012C00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     IppInspectSendNetBufferListChainComplete @ 0x1C0140820 (IppInspectSendNetBufferListChainComplete.c)
 *     FlpTraceNblChainOobInfo @ 0x1C0197D10 (FlpTraceNblChainOobInfo.c)
 */

void __fastcall FlFastSendPackets(__int64 a1, unsigned __int8 a2, PNET_BUFFER_LIST *a3)
{
  __int64 v3; // rdi
  PNET_BUFFER_LIST Alignment; // rbx
  ULONG v5; // esi
  ULONG v8; // ebp
  _WORD *v9; // r12
  PNET_BUFFER_LIST v10; // rcx
  char *Scratch; // rdx
  int v12; // ecx

  v3 = *(_QWORD *)(a1 + 40);
  Alignment = *a3;
  v5 = 0;
  v8 = a2 != 0;
  v9 = (_WORD *)((char *)&AddressFamilyInformation + 16 * (*(_WORD *)(*(_QWORD *)(v3 + 32) + 92LL) & 1));
  do
  {
    v10 = a3[1];
    Scratch = (char *)Alignment->Scratch;
    *(_DWORD *)Scratch = v10->Next;
    *((_WORD *)Scratch + 2) = *((_WORD *)&v10->NetBufferListHeader.Link.HeaderX64 + 2);
    *(_DWORD *)(Scratch + 6) = *(_DWORD *)(v3 + 1264);
    *((_WORD *)Scratch + 5) = *(_WORD *)(v3 + 1268);
    *((_WORD *)Scratch + 6) = *v9;
    Alignment->SourceHandle = *(NDIS_HANDLE *)(v3 + 1024);
    Alignment->Scratch = 0LL;
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 844LL);
    if ( v12 >= 1 )
    {
      if ( v12 <= 2 )
      {
        LODWORD(Alignment[1].Context) ^= (LODWORD(Alignment[1].Context) ^ *(_DWORD *)(a1 + 68)) & 0xFFFFFF;
      }
      else if ( v12 == 3 )
      {
        LODWORD(Alignment->NetBufferListInfo[4]) ^= (LODWORD(Alignment->NetBufferListInfo[4]) ^ (16
                                                                                               * *(_DWORD *)(a1 + 68))) & 0xFFF0;
      }
    }
    WfpNblInfoClearFlags(Alignment, 1LL);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
    ++v5;
  }
  while ( Alignment );
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), v5) )
  {
    if ( (dword_1C01CFF38 & 0x80u) != 0 )
      FlpTraceNblChainOobInfo(*a3, 0LL);
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v3 + 1024), *a3, 0, v8);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19LL,
        &WPP_161d6c8981d3337eb7567b583c9fa8d0_Traceguids,
        *(unsigned int *)(v3 + 936));
    }
    IppInspectSendNetBufferListChainComplete(*a3);
    NetioDereferenceNetBufferListChain(*a3, a2);
  }
}

/*
 * XREFs of Ipv6pValidateNetBuffer @ 0x1C004DD60
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pProcessOptions @ 0x1C0019598 (Ipv6pProcessOptions.c)
 *     Ipv4AddressType @ 0x1C004D340 (Ipv4AddressType.c)
 *     IppDiscardReceivedPackets @ 0x1C0051C70 (IppDiscardReceivedPackets.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     IppSendErrorList @ 0x1C0166A5C (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pValidateNetBuffer(__int64 a1)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rdi
  unsigned int v8; // r8d
  unsigned int v9; // r12d
  __int16 *v10; // rsi
  __int16 v11; // ax
  __int16 v12; // cx
  int v13; // ecx
  unsigned int v14; // r8d
  unsigned int v15; // esi
  __int64 result; // rax
  unsigned int v17; // ecx
  bool v18; // zf
  ULONG v19; // edx
  ULONG v20; // ecx
  int v21; // eax
  ULONG v22; // edx
  int v23; // edi
  unsigned int v24; // ecx
  const UCHAR *v25; // rcx
  NL_ADDRESS_TYPE v26; // eax
  int v27; // ecx
  int v28; // r9d
  unsigned int v29; // ebx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(unsigned int *)(v3 + 24);
  if ( (unsigned int)v4 < 0x28 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids, v4);
    }
    IppDiscardReceivedPackets(&Ipv6Global, 5LL, 0LL, *(_QWORD *)(a1 + 216));
    result = 3221225507LL;
    *(_DWORD *)(v1 + 140) = -1073741789;
    return result;
  }
  v5 = *(_QWORD *)(v3 + 8);
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
    v6 = *(char **)(v5 + 24);
  else
    v6 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  v7 = &v6[*(unsigned int *)(v3 + 16)];
  v8 = *(_DWORD *)v7;
  if ( (*v7 & 0xF0) != 0x60 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids, v8 & 0xF0);
    }
    IppDiscardReceivedPackets(&Ipv6Global, 6LL, 0LL, *(_QWORD *)(a1 + 216));
    result = 3221226011LL;
    *(_DWORD *)(v1 + 140) = -1073741285;
    return result;
  }
  v9 = 5;
  *(_DWORD *)(v3 + 92) ^= (*(_DWORD *)(v3 + 92) ^ (v8 >> 12)) & 3;
  v10 = (__int16 *)(v7 + 24);
  *(_QWORD *)(a1 + 272) = v7;
  *(_QWORD *)(a1 + 240) = v7 + 24;
  if ( v7[24] == -1 )
  {
    v13 = 3;
  }
  else
  {
    v11 = *v10;
    if ( *v10
      || *((_WORD *)v7 + 13)
      || *((_WORD *)v7 + 14)
      || *((_WORD *)v7 + 15)
      || *((_WORD *)v7 + 16)
      || *((_WORD *)v7 + 17)
      || *((_WORD *)v7 + 18)
      || *((_WORD *)v7 + 19) )
    {
      v12 = *((_WORD *)v7 + 16);
      if ( ((v12 & 0xFFFD) != 0 || *((_WORD *)v7 + 17) != 0xFE5E)
        && (v11
         || (*(_DWORD *)(v7 + 26)
          || *((_WORD *)v7 + 15)
          || v12
          || *((_WORD *)v7 + 17)
          || !*((_WORD *)v7 + 18) && !v7[38] && (unsigned __int8)v7[39] < 2u)
         && (*((_WORD *)v7 + 13)
          || (*((_WORD *)v7 + 14) || *((_WORD *)v7 + 15) || v12 || *((_WORD *)v7 + 17) != 0xFFFF)
          && (*((_WORD *)v7 + 14) || *((_WORD *)v7 + 15) || v12 != -1 || *((_WORD *)v7 + 17)))) )
      {
        if ( v11 != in6addr_6to4prefix.u.Word[0] )
        {
          v13 = 1;
          goto LABEL_11;
        }
        v25 = (const UCHAR *)(v7 + 26);
      }
      else
      {
        v25 = (const UCHAR *)(v7 + 36);
      }
      v26 = Ipv4AddressType(v25);
      v13 = 1;
      if ( v26 != NlatUnicast )
        v13 = 5;
      goto LABEL_11;
    }
    v13 = 0;
  }
LABEL_11:
  *(_DWORD *)(a1 + 248) = v13;
  *(_QWORD *)(a1 + 256) = v7 + 8;
  if ( (int)((__int64 (__fastcall *)(char *))off_1C01C22F0)(v7 + 8) > 2
    || !*((_WORD *)v7 + 4)
    && !*((_WORD *)v7 + 5)
    && !*((_WORD *)v7 + 6)
    && !*((_WORD *)v7 + 7)
    && !*((_WORD *)v7 + 8)
    && !*((_WORD *)v7 + 9)
    && !*((_WORD *)v7 + 10)
    && *((_WORD *)v7 + 11) == 256 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids);
    }
    v9 = 1;
LABEL_103:
    *(_DWORD *)(v1 + 140) = -1073741285;
LABEL_104:
    v29 = *(_DWORD *)(v1 + 140);
    IppDiscardReceivedPackets(&Ipv6Global, v9, a1, 0LL);
    return v29;
  }
  if ( *(_DWORD *)(a1 + 248) == 3 && (v7[25] & 0xFu) < 2 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids);
    }
    v9 = 8;
    goto LABEL_103;
  }
  v14 = *(_DWORD *)(v3 + 24);
  v15 = (unsigned __int16)__ROR2__(*((_WORD *)v7 + 2), 8) + 40;
  if ( v14 < v15 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids, v15, v14);
    }
    *(_DWORD *)(v1 + 140) = -1073741789;
    goto LABEL_104;
  }
  if ( v7[6] )
  {
    *(_DWORD *)(v3 + 24) = v15;
    *(_DWORD *)(v3 + 88) += v14 - v15;
    return 0LL;
  }
  *(_DWORD *)(a1 + 44) = 0;
  if ( v15 != 40 )
  {
    v17 = *(_DWORD *)(v3 + 24) - v15;
    *(_DWORD *)(v3 + 24) -= v17;
    *(_DWORD *)(v3 + 88) += v17;
  }
  v18 = *(_DWORD *)(a1 + 48) == -40;
  *(_DWORD *)(a1 + 48) += 40;
  v19 = *(_DWORD *)(a1 + 48);
  if ( !v18 )
  {
    v20 = v19 + *(_DWORD *)(v3 + 16);
    if ( v20 >= *(_DWORD *)(*(_QWORD *)(v3 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v3, v19, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v3 + 40) += v19;
      *(_DWORD *)(v3 + 24) -= v19;
      *(_DWORD *)(v3 + 16) = v20;
    }
  }
  v21 = Ipv6pProcessOptions(a1);
  v22 = *(_DWORD *)(a1 + 48);
  v23 = v21;
  v24 = *(_DWORD *)(v3 + 16);
  if ( v24 < v22 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v3, v22, 0, NetioAllocateMdl);
  }
  else
  {
    *(_DWORD *)(v3 + 40) -= v22;
    *(_DWORD *)(v3 + 24) += v22;
    *(_DWORD *)(v3 + 16) = v24 - v22;
  }
  *(_DWORD *)(a1 + 48) = 0;
  if ( v23 != 127 )
    return 3221226011LL;
  if ( v15 != 40 || (*(_BYTE *)(a1 + 177) & 4) != 0 )
    return 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  if ( !(unsigned int)IppDiscardReceivedPackets(&Ipv6Global, 5LL, a1, 0LL) )
  {
    LOBYTE(v28) = 4;
    LOBYTE(v27) = 1;
    IppSendErrorList(v27, (unsigned int)&Ipv6Global, a1, v28, 0, 0x4000000);
  }
  *(_DWORD *)(v1 + 140) = -1073741789;
  return 3221225507LL;
}

/*
 * XREFs of Ipv4pValidateNetBuffer @ 0x1C004D150
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C0051C70 (IppDiscardReceivedPackets.c)
 *     tcpxsum @ 0x1C00C5BC0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     Ipv4pProcessOptions @ 0x1C017BF8C (Ipv4pProcessOptions.c)
 */

__int64 __fastcall Ipv4pValidateNetBuffer(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r15
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // rcx
  char *v8; // rax
  unsigned int v9; // r12d
  char *v10; // rsi
  int v11; // eax
  int v12; // eax
  int *v13; // r14
  int v14; // eax
  int v15; // edx
  __int64 v16; // r9
  unsigned int v17; // ecx
  unsigned int v18; // r14d
  unsigned __int8 v19; // dl
  __int64 result; // rax
  ULONG v21; // edx
  int v22; // edi
  unsigned int v23; // ebx
  char v24; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v2 + 8);
  v6 = *(unsigned int *)(v5 + 24);
  if ( (unsigned int)v6 >= 0x14 )
  {
    v7 = *(_QWORD *)(v5 + 8);
    if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
      v8 = *(char **)(v7 + 24);
    else
      v8 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u);
    v9 = 5;
    v10 = &v8[*(unsigned int *)(v5 + 16)];
    *(_QWORD *)(a1 + 272) = v10;
    *(_QWORD *)(a1 + 240) = v10 + 16;
    v11 = *((_DWORD *)v10 + 4);
    if ( (v11 & 0xF0) == 0xE0 )
    {
      v12 = 3;
    }
    else if ( v11 == -1 )
    {
      v12 = 4;
    }
    else if ( v11 )
    {
      if ( (_BYTE)v11 != 0 && (v11 & 0xF0) != 240 )
        v12 = 1;
      else
        v12 = 5;
    }
    else
    {
      v12 = 0;
    }
    v13 = (int *)(v10 + 12);
    *(_DWORD *)(a1 + 248) = v12;
    *(_QWORD *)(a1 + 256) = v10 + 12;
    if ( off_1C01BD0B0 == Ipv4AddressType )
    {
      v14 = *v13;
      v15 = *v13 & 0xF0;
      if ( *v13 == -1 || v15 == 224 || v14 && ((_BYTE)v14 == 0 || v15 == 240) )
        goto LABEL_63;
    }
    else if ( off_1C01BD0B0((const UCHAR *)v10 + 12) > NlatAnycast )
    {
      goto LABEL_63;
    }
    if ( *(_BYTE *)v13 != 127 )
    {
      v16 = (unsigned __int16)__ROR2__(*((_WORD *)v10 + 1), 8);
      if ( (unsigned int)v16 < 0x14 || (v17 = *(_DWORD *)(v5 + 24), (unsigned int)v16 > v17) )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13LL,
            &WPP_4e3b3c13157a3b6fd00a8561d8b991ea_Traceguids,
            v16,
            *(_DWORD *)(v5 + 24));
        }
      }
      else
      {
        v18 = 20;
        *(_DWORD *)(v5 + 24) = v16;
        *(_DWORD *)(v5 + 88) += v17 - v16;
        v19 = *v10;
        if ( *v10 == 69 )
          goto LABEL_18;
        if ( (v19 & 0xF0) != 0x40 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14LL,
              &WPP_4e3b3c13157a3b6fd00a8561d8b991ea_Traceguids,
              v19 >> 4);
          }
          IppDiscardReceivedPackets(&Ipv4Global, 6LL, 0LL, *(_QWORD *)(a1 + 216));
          *(_DWORD *)(v2 + 140) = -1073741285;
          return 3221226011LL;
        }
        v18 = (unsigned __int8)(4 * (v19 & 0xF));
        if ( v18 >= 0x14 && v18 <= (unsigned int)v16 )
        {
LABEL_18:
          *(_DWORD *)(v5 + 92) ^= (*(_DWORD *)(v5 + 92) ^ (unsigned __int8)v10[1]) & 3;
          if ( (*a2 & 0x20) == 0 && ((*a2 & 4) != 0 || (unsigned __int16)tcpxsum(0LL, v10, v18) != 0xFFFF) )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_4e3b3c13157a3b6fd00a8561d8b991ea_Traceguids);
            }
            v9 = 6;
LABEL_68:
            *(_DWORD *)(v2 + 140) = -1073741285;
            goto LABEL_69;
          }
          *a2 &= ~0x20u;
          if ( v18 == 20 )
            return 0LL;
          *(_DWORD *)(a1 + 48) += 20;
          v21 = *(_DWORD *)(a1 + 48);
          v24 = 0;
          NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, v21);
          v22 = Ipv4pProcessOptions(a1, v18 - 20, &v24);
          NetioRetreatNetBuffer((struct _NET_BUFFER *)v5, *(_DWORD *)(a1 + 48), 0);
          *(_DWORD *)(a1 + 48) = 0;
          if ( v22 == 127 )
          {
            if ( v24 )
            {
              *((_WORD *)v10 + 5) = 0;
              *((_WORD *)v10 + 5) = ~(unsigned __int16)tcpxsum(0LL, v10, v18);
            }
            return 0LL;
          }
          return 3221226011LL;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15LL,
            &WPP_4e3b3c13157a3b6fd00a8561d8b991ea_Traceguids,
            (unsigned __int8)(4 * (v19 & 0xF)));
          *(_DWORD *)(v2 + 140) = -1073741789;
LABEL_69:
          v23 = *(_DWORD *)(v2 + 140);
          IppDiscardReceivedPackets(&Ipv4Global, v9, a1, 0LL);
          return v23;
        }
      }
      *(_DWORD *)(v2 + 140) = -1073741789;
      goto LABEL_69;
    }
LABEL_63:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_4e3b3c13157a3b6fd00a8561d8b991ea_Traceguids);
    }
    v9 = 1;
    goto LABEL_68;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_4e3b3c13157a3b6fd00a8561d8b991ea_Traceguids, v6);
  }
  IppDiscardReceivedPackets(&Ipv4Global, 5LL, 0LL, *(_QWORD *)(a1 + 216));
  result = 3221225507LL;
  *(_DWORD *)(v2 + 140) = -1073741789;
  return result;
}

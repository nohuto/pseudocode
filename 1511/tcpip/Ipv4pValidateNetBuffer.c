/*
 * XREFs of Ipv4pValidateNetBuffer @ 0x1C006BA60
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C007407C (IppDiscardReceivedPackets.c)
 *     tcpxsum @ 0x1C00BCE30 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     Ipv4pProcessOptions @ 0x1C016F094 (Ipv4pProcessOptions.c)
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
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // r14d
  unsigned __int8 v16; // dl
  __int64 result; // rax
  ULONG v18; // edx
  int v19; // edi
  unsigned int v20; // ebx
  char v21; // [rsp+60h] [rbp+8h] BYREF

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
    *(_DWORD *)(a1 + 248) = v12;
    *(_QWORD *)(a1 + 256) = v10 + 12;
    if ( (int)((__int64 (__fastcall *)(char *))off_1C01AC0B0)(v10 + 12) > 2 || v10[12] == 127 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_9eecdb27c8d143f8615497986039756c_Traceguids);
      }
      v9 = 1;
      goto LABEL_61;
    }
    v13 = (unsigned __int16)__ROR2__(*((_WORD *)v10 + 1), 8);
    if ( (unsigned int)v13 < 0x14 || (v14 = *(_DWORD *)(v5 + 24), (unsigned int)v13 > v14) )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_9eecdb27c8d143f8615497986039756c_Traceguids,
          v13,
          *(_DWORD *)(v5 + 24));
      }
    }
    else
    {
      v15 = 20;
      *(_DWORD *)(v5 + 24) = v13;
      *(_DWORD *)(v5 + 88) += v14 - v13;
      v16 = *v10;
      if ( *v10 == 69 )
        goto LABEL_14;
      if ( (v16 & 0xF0) != 0x40 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            14LL,
            &WPP_9eecdb27c8d143f8615497986039756c_Traceguids,
            v16 >> 4);
        }
        IppDiscardReceivedPackets(&Ipv4Global, 6LL, 0LL, *(_QWORD *)(a1 + 216));
        *(_DWORD *)(v2 + 140) = -1073741285;
        return 3221226011LL;
      }
      v15 = (unsigned __int8)(4 * (v16 & 0xF));
      if ( v15 >= 0x14 && v15 <= (unsigned int)v13 )
      {
LABEL_14:
        *(_DWORD *)(v5 + 92) ^= (*(_DWORD *)(v5 + 92) ^ (unsigned __int8)v10[1]) & 3;
        if ( (*a2 & 0x20) == 0 && ((*a2 & 4) != 0 || (unsigned __int16)tcpxsum(0LL, v10, v15) != 0xFFFF) )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_9eecdb27c8d143f8615497986039756c_Traceguids);
          }
          v9 = 6;
LABEL_61:
          *(_DWORD *)(v2 + 140) = -1073741285;
          goto LABEL_62;
        }
        *a2 &= ~0x20u;
        if ( v15 == 20 )
          return 0LL;
        *(_DWORD *)(a1 + 48) += 20;
        v18 = *(_DWORD *)(a1 + 48);
        v21 = 0;
        NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, v18);
        v19 = Ipv4pProcessOptions(a1, v15 - 20, &v21);
        NetioRetreatNetBuffer((struct _NET_BUFFER *)v5, *(_DWORD *)(a1 + 48), 0);
        *(_DWORD *)(a1 + 48) -= 20;
        if ( v19 == 127 )
        {
          if ( v21 )
          {
            *((_WORD *)v10 + 5) = 0;
            *((_WORD *)v10 + 5) = ~(unsigned __int16)tcpxsum(0LL, v10, v15);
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
          &WPP_9eecdb27c8d143f8615497986039756c_Traceguids,
          (unsigned __int8)(4 * (v16 & 0xF)));
        *(_DWORD *)(v2 + 140) = -1073741789;
LABEL_62:
        v20 = *(_DWORD *)(v2 + 140);
        IppDiscardReceivedPackets(&Ipv4Global, v9, a1, 0LL);
        return v20;
      }
    }
    *(_DWORD *)(v2 + 140) = -1073741789;
    goto LABEL_62;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_9eecdb27c8d143f8615497986039756c_Traceguids, v6);
  }
  IppDiscardReceivedPackets(&Ipv4Global, 5LL, 0LL, *(_QWORD *)(a1 + 216));
  result = 3221225507LL;
  *(_DWORD *)(v2 + 140) = -1073741789;
  return result;
}

/*
 * XREFs of Ipv6pValidateNetBuffer @ 0x1C0036CA0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C0003D90 (IppDiscardReceivedPackets.c)
 *     Ipv4AddressType @ 0x1C00331E0 (Ipv4AddressType.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     IppSendErrorList @ 0x1C016B904 (IppSendErrorList.c)
 *     Ipv6pProcessOptions @ 0x1C0188C10 (Ipv6pProcessOptions.c)
 */

__int64 __fastcall Ipv6pValidateNetBuffer(__int64 a1)
{
  __int64 v1; // r15
  __int64 v3; // r14
  __int64 v4; // r9
  __int64 v5; // rcx
  int v6; // esi
  char *v7; // rax
  char *v8; // r12
  unsigned int v9; // r8d
  __int16 *v10; // rbx
  int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // ebp
  __int64 result; // rax
  __int16 v15; // dx
  __int16 v16; // cx
  __int16 v17; // ax
  __int64 v18; // rax
  NL_ADDRESS_TYPE v19; // eax
  unsigned int v20; // edx
  int v21; // ebx
  int v22; // ecx
  int v23; // r9d
  unsigned int v24; // ebx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(unsigned int *)(v3 + 24);
  if ( (unsigned int)v4 < 0x28 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids, v4);
    }
    IppDiscardReceivedPackets((__int64)&Ipv6Global, 5, 0LL, *(_QWORD *)(a1 + 216));
    goto LABEL_33;
  }
  v5 = *(_QWORD *)(v3 + 8);
  v6 = 5;
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
    v7 = *(char **)(v5 + 24);
  else
    v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  v8 = &v7[*(unsigned int *)(v3 + 16)];
  v9 = *(_DWORD *)v8;
  if ( (*v8 & 0xF0) != 0x60 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids, v9 & 0xF0);
    }
    IppDiscardReceivedPackets((__int64)&Ipv6Global, 6, 0LL, *(_QWORD *)(a1 + 216));
    *(_DWORD *)(v1 + 140) = -1073741285;
    return 3221226011LL;
  }
  v10 = (__int16 *)(v8 + 24);
  *(_DWORD *)(v3 + 92) ^= (*(_DWORD *)(v3 + 92) ^ (v9 >> 12)) & 3;
  *(_QWORD *)(a1 + 272) = v8;
  *(_QWORD *)(a1 + 240) = v8 + 24;
  if ( v8[24] == -1 )
  {
    v11 = 3;
  }
  else
  {
    v15 = *v10;
    if ( !*v10
      && !*((_WORD *)v8 + 13)
      && !*((_WORD *)v8 + 14)
      && !*((_WORD *)v8 + 15)
      && !*((_WORD *)v8 + 16)
      && !*((_WORD *)v8 + 17)
      && !*((_WORD *)v8 + 18)
      && !*((_WORD *)v8 + 19) )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v16 = *((_WORD *)v8 + 16);
    if ( ((v16 & 0xFFFD) != 0 || *((_WORD *)v8 + 17) != 0xFE5E)
      && (v15
       || ((v17 = *((_WORD *)v8 + 13)) != 0
        || *((_WORD *)v8 + 14)
        || *((_WORD *)v8 + 15)
        || v16
        || *((_WORD *)v8 + 17)
        || !*((_WORD *)v8 + 18) && !v8[38] && (unsigned __int8)v8[39] < 2u)
       && (v17
        || (*((_WORD *)v8 + 14) || *((_WORD *)v8 + 15) || v16 || *((_WORD *)v8 + 17) != 0xFFFF)
        && (*((_WORD *)v8 + 14) || *((_WORD *)v8 + 15) || v16 != -1 || *((_WORD *)v8 + 17)))) )
    {
      if ( v15 != in6addr_6to4prefix.u.Word[0] )
      {
        v11 = 1;
        goto LABEL_7;
      }
      v18 = 1LL;
    }
    else
    {
      v18 = 6LL;
    }
    v19 = Ipv4AddressType((const UCHAR *)&v10[v18]);
    v11 = 1;
    if ( v19 != NlatUnicast )
      v11 = 5;
  }
LABEL_7:
  *(_DWORD *)(a1 + 248) = v11;
  *(_QWORD *)(a1 + 256) = v8 + 8;
  if ( (int)((__int64 (__fastcall *)(char *))off_1C01D7300)(v8 + 8) <= 2
    && (*((_WORD *)v8 + 4)
     || *((_WORD *)v8 + 5)
     || *((_WORD *)v8 + 6)
     || *((_WORD *)v8 + 7)
     || *((_WORD *)v8 + 8)
     || *((_WORD *)v8 + 9)
     || *((_WORD *)v8 + 10)
     || *((_WORD *)v8 + 11) != 256) )
  {
    if ( *(_DWORD *)(a1 + 248) == 3 && (v8[25] & 0xFu) < 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids);
      }
      v6 = 8;
      goto LABEL_95;
    }
    v12 = *(_DWORD *)(v3 + 24);
    v13 = (unsigned __int16)__ROR2__(*((_WORD *)v8 + 2), 8) + 40;
    if ( v12 < v13 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids, v13, v12);
      }
      *(_DWORD *)(v1 + 140) = -1073741789;
      goto LABEL_96;
    }
    if ( v8[6] )
    {
      *(_DWORD *)(v3 + 24) = v13;
      *(_DWORD *)(v3 + 88) += v12 - v13;
      return 0LL;
    }
    *(_DWORD *)(a1 + 44) = 0;
    if ( v13 != 40 )
    {
      v20 = *(_DWORD *)(v3 + 24) - v13;
      *(_DWORD *)(v3 + 24) -= v20;
      *(_DWORD *)(v3 + 88) += v20;
    }
    *(_DWORD *)(a1 + 48) += 40;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v3, *(_DWORD *)(a1 + 48));
    v21 = Ipv6pProcessOptions(a1);
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v3, *(_DWORD *)(a1 + 48), 0);
    *(_DWORD *)(a1 + 48) -= 40;
    if ( v21 == 127 )
    {
      if ( v13 != 40 || (*(_BYTE *)(a1 + 177) & 4) != 0 )
        return 0LL;
      *(_DWORD *)(a1 + 48) = 0;
      if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, 5, a1, 0LL) )
      {
        LOBYTE(v23) = 4;
        LOBYTE(v22) = 1;
        IppSendErrorList(v22, (unsigned int)&Ipv6Global, a1, v23, 0, 0x4000000, 0);
      }
LABEL_33:
      result = 3221225507LL;
      *(_DWORD *)(v1 + 140) = -1073741789;
      return result;
    }
    return 3221226011LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_670f19e1ab213eceb4af716a68c03d07_Traceguids);
  }
  v6 = 1;
LABEL_95:
  *(_DWORD *)(v1 + 140) = -1073741285;
LABEL_96:
  v24 = *(_DWORD *)(v1 + 140);
  IppDiscardReceivedPackets((__int64)&Ipv6Global, v6, a1, 0LL);
  return v24;
}

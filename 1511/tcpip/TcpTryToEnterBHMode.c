/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C0074EF4
 * Callers:
 *     TcpCheckBHMode @ 0x1C0074DFC (TcpCheckBHMode.c)
 * Callees:
 *     InetQuerySessionInformationAf @ 0x1C00755A0 (InetQuerySessionInformationAf.c)
 *     InetSetSessionInformationAf @ 0x1C00A02D0 (InetSetSessionInformationAf.c)
 *     InetQueryPathInfoAf @ 0x1C00B89A4 (InetQueryPathInfoAf.c)
 *     TcpRecomputeMss @ 0x1C00B8D40 (TcpRecomputeMss.c)
 *     InetInitializeSessionInformationAf @ 0x1C00BA69C (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     Template_pqqz @ 0x1C012D180 (Template_pqqz.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // r14
  __int64 v6; // rdi
  __int64 *v7; // rsi
  int v8; // eax
  __int64 v10; // rcx
  int v11; // eax
  int SessionInformationAf; // eax
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  int PathInfoAf; // eax
  char v18; // cl
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  const wchar_t *v22; // rax
  TraceLoggingHProvider v23; // r10
  __int64 v24; // rdx
  int v25; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v26[5]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD v27[16]; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v28; // [rsp+178h] [rbp+30h] BYREF
  __int64 v29; // [rsp+180h] [rbp+38h]

  v25 = 0;
  memset(v27, 0, 120);
  v5 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)) < 8 )
  {
    if ( dword_1C01B8064 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 578) & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v29 = 0LL;
    v22 = L"not enough data unacked";
LABEL_40:
    v28 = a1;
    Template_pqqz(2048LL, &TCP_BLACKHOLE_DETECTION_FAILED, &v28, a1, 0, 0, v22);
    goto LABEL_9;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 528) == *(_BYTE *)(v6 + 163) )
  {
    if ( dword_1C01B8064 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 578) & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v29 = 0LL;
    v22 = L"max data retransmission exceeded";
    goto LABEL_40;
  }
  memset(&v26[1], 0, 0x20uLL);
  v7 = (__int64 *)(a1 + 640);
  v26[0] = *(_QWORD *)(a1 + 24);
  v26[2] = v27;
  v26[1] = *(_QWORD *)(a1 + 640);
  v26[4] = *(_QWORD *)(a1 + 632);
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 88LL))(v26);
  a4 = (unsigned int)v8;
  if ( v8 < 0 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v24 = 10LL;
    goto LABEL_47;
  }
  if ( v27[12] != *(_QWORD *)(a1 + 656) )
  {
    if ( dword_1C01B8064 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 578) & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v29 = 0LL;
    v22 = L"next hop change on TCB";
    goto LABEL_40;
  }
  if ( BYTE4(v27[11]) == 1 )
  {
    if ( dword_1C01B8064 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 578) & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v29 = 0LL;
    v22 = L"FULL ack received on TCB";
    goto LABEL_40;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v10 + 24) != 2 )
    goto LABEL_28;
  if ( !*v7 )
  {
    v11 = InetInitializeSessionInformationAf(v10, a1 + 640);
    a4 = (unsigned int)v11;
    if ( v11 < 0 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_9;
      }
      v24 = 11LL;
      goto LABEL_47;
    }
  }
  SessionInformationAf = InetQuerySessionInformationAf(
                           *(_QWORD *)(a1 + 16),
                           *v7,
                           **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                           0,
                           14,
                           (__int64)&v25,
                           4,
                           (__int64)&v28);
  a4 = (unsigned int)SessionInformationAf;
  if ( SessionInformationAf >= 0 && v25 )
  {
    v13 = *(__int64 **)(a1 + 24);
    v14 = *(_QWORD *)(a1 + 632);
    v15 = *v7;
    v25 = 0;
    v16 = InetSetSessionInformationAf(
            *(_QWORD *)(a1 + 16),
            v15,
            v14,
            **(_QWORD **)(*v13 + 8),
            ***(_DWORD ***)(*v13 + 8),
            *v13,
            0LL,
            0LL,
            0LL,
            0,
            14,
            (__int64)&v25,
            4,
            0LL,
            0,
            (__int64)&v28,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    a4 = (unsigned int)v16;
    if ( v16 >= 0 )
    {
      PathInfoAf = InetQueryPathInfoAf(
                     *(_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 24),
                     *v7,
                     *(_QWORD *)(a1 + 632),
                     (__int64)v27,
                     0LL);
      v18 = BYTE1(v27[13]);
      if ( PathInfoAf < 0 )
        v18 = 1;
      BYTE1(v27[13]) = v18;
      if ( v18 || (v19 = 0, !v25) )
        v19 = 1;
      *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ (v19 << 20)) & 0x100000;
LABEL_28:
      v20 = LODWORD(v26[3]);
      v21 = LODWORD(v27[1]);
      *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 168);
      TcpRecomputeMss(a1, v21, v20);
      ++*(_BYTE *)(a1 + 173);
      *(_WORD *)(a1 + 120) |= 0x800u;
      --*(_BYTE *)(a1 + 528);
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      {
        v28 = a1;
        v29 = 0LL;
        Template_pqqz(
          2048LL,
          &TCP_BLACKHOLE_DETECTION_ENTRY,
          &v28,
          a1,
          *(_DWORD *)(a1 + 168),
          *(_DWORD *)(a1 + 180),
          qword_1C00BE4B0);
      }
      v5 = 1;
      goto LABEL_9;
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v24 = 13LL;
LABEL_47:
    WPP_SF_d(*((_QWORD *)v23 + 3), v24, &WPP_373945ab1689bf1b91b524ae2bc162d9_Traceguids, a4);
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_373945ab1689bf1b91b524ae2bc162d9_Traceguids,
      (unsigned int)SessionInformationAf,
      v25);
  }
LABEL_9:
  if ( v27[12] )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(
      v27[12],
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL),
      a4);
  return v5;
}

/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C00843F8
 * Callers:
 *     TcpCheckBHMode @ 0x1C001C758 (TcpCheckBHMode.c)
 * Callees:
 *     InetInitializeSessionInformationAf @ 0x1C00826D8 (InetInitializeSessionInformationAf.c)
 *     InetQueryPathInfoAf @ 0x1C00842C8 (InetQueryPathInfoAf.c)
 *     InetQuerySessionInformationAf @ 0x1C0084354 (InetQuerySessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C0084768 (TcpRecomputeMss.c)
 *     InetSetSessionInformationAf @ 0x1C0084858 (InetSetSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     Template_pqqz @ 0x1C0135750 (Template_pqqz.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  __int64 v2; // r9
  char v3; // r14
  __int64 v4; // rdi
  __int64 *v5; // rsi
  int v6; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  int PathInfoAf; // eax
  char v15; // cl
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // eax
  const wchar_t *v20; // rax
  TraceLoggingHProvider v21; // r10
  __int64 v22; // rdx
  int v23; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v24[5]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD v25[16]; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+178h] [rbp+30h] BYREF
  __int64 v27; // [rsp+180h] [rbp+38h]

  v23 = 0;
  memset(v25, 0, sizeof(v25));
  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)) < 8 )
  {
    if ( dword_1C01C9064 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 586) & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v20 = L"not enough data unacked";
    goto LABEL_37;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 536) == *(_BYTE *)(v4 + 163) )
  {
    if ( dword_1C01C9064 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 586) & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v20 = L"max data retransmission exceeded";
    goto LABEL_37;
  }
  memset(&v24[1], 0, 0x20uLL);
  v5 = (__int64 *)(a1 + 648);
  v24[0] = *(_QWORD *)(a1 + 24);
  v24[2] = v25;
  v24[1] = *(_QWORD *)(a1 + 648);
  v24[4] = *(_QWORD *)(a1 + 640);
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 88LL))(v24);
  v2 = (unsigned int)v6;
  if ( v6 >= 0 )
  {
    if ( v25[13] == *(_QWORD *)(a1 + 656) )
    {
      if ( BYTE4(v25[12]) == 1 )
      {
        if ( dword_1C01C9064 != 1
          || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 586) & 0x1000) == 0
          || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
        {
          goto LABEL_9;
        }
        v27 = 0LL;
        v20 = L"FULL ack received on TCB";
        goto LABEL_37;
      }
      v8 = *(_QWORD *)(a1 + 16);
      if ( *(_WORD *)(v8 + 24) == 2 )
      {
        if ( !*v5 )
        {
          v19 = InetInitializeSessionInformationAf(v8, (_QWORD *)(a1 + 648));
          v2 = (unsigned int)v19;
          if ( v19 < 0 )
          {
            v21 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v22 = 11LL;
              goto LABEL_47;
            }
            goto LABEL_9;
          }
        }
        v9 = InetQuerySessionInformationAf(
               *(_QWORD *)(a1 + 16),
               *v5,
               **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
               0,
               0xEu,
               (__int64)&v23,
               4,
               &v26);
        v2 = (unsigned int)v9;
        if ( v9 < 0 || !v23 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12LL,
              &WPP_545a012ef84c3cdf582c575dcfedd5fb_Traceguids,
              (unsigned int)v9,
              v23);
          }
          goto LABEL_9;
        }
        v10 = *(__int64 **)(a1 + 24);
        v11 = *(_QWORD *)(a1 + 640);
        v12 = *v5;
        v23 = 0;
        v13 = InetSetSessionInformationAf(
                *(_QWORD *)(a1 + 16),
                v12,
                v11,
                **(_QWORD **)(*v10 + 8),
                ***(_DWORD ***)(*v10 + 8),
                *v10,
                0LL,
                0LL,
                0LL,
                0,
                14,
                (__int64)&v23,
                4,
                0LL,
                0,
                (__int64)&v26,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        v2 = (unsigned int)v13;
        if ( v13 < 0 )
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v22 = 13LL;
            goto LABEL_47;
          }
          goto LABEL_9;
        }
        PathInfoAf = InetQueryPathInfoAf(
                       *(_QWORD *)(a1 + 16),
                       *(_QWORD *)(a1 + 24),
                       *v5,
                       *(_QWORD *)(a1 + 640),
                       (__int64)v25,
                       0LL);
        v15 = BYTE1(v25[14]);
        if ( PathInfoAf < 0 )
          v15 = 1;
        BYTE1(v25[14]) = v15;
        if ( v15 || (v16 = 0, !v23) )
          v16 = 1;
        *(_DWORD *)(a1 + 588) ^= (*(_DWORD *)(a1 + 588) ^ (v16 << 20)) & 0x100000;
      }
      v17 = LODWORD(v24[3]);
      v18 = HIDWORD(v25[2]);
      *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 164);
      TcpRecomputeMss(a1, v18, v17);
      ++*(_BYTE *)(a1 + 169);
      *(_WORD *)(a1 + 120) |= 0x800u;
      --*(_BYTE *)(a1 + 536);
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      {
        v26 = a1;
        v27 = 0LL;
        Template_pqqz(
          2048LL,
          &TCP_BLACKHOLE_DETECTION_ENTRY,
          &v26,
          a1,
          *(_DWORD *)(a1 + 164),
          *(_DWORD *)(a1 + 180),
          qword_1C00C6B80);
      }
      v3 = 1;
      goto LABEL_9;
    }
    if ( dword_1C01C9064 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 586) & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v20 = L"next hop change on TCB";
LABEL_37:
    v26 = a1;
    Template_pqqz(2048LL, &TCP_BLACKHOLE_DETECTION_FAILED, &v26, a1, 0, 0, v20);
    goto LABEL_9;
  }
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v22 = 10LL;
LABEL_47:
    WPP_SF_d(*((_QWORD *)v21 + 3), v22, &WPP_545a012ef84c3cdf582c575dcfedd5fb_Traceguids, v2);
  }
LABEL_9:
  if ( v25[13] )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(
      v25[13],
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL),
      v2);
  return v3;
}

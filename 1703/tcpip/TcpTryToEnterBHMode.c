/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C00765E4
 * Callers:
 *     TcpCheckBHMode @ 0x1C00764E4 (TcpCheckBHMode.c)
 * Callees:
 *     InetQuerySessionInformationAf @ 0x1C00769F4 (InetQuerySessionInformationAf.c)
 *     InetSetSessionInformationAf @ 0x1C00A3638 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00A3854 (InetInitializeSessionInformationAf.c)
 *     InetQueryPathInfoAf @ 0x1C00BB7E8 (InetQueryPathInfoAf.c)
 *     TcpRecomputeMss @ 0x1C00BBE1C (TcpRecomputeMss.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     Template_pqqz @ 0x1C0132ABC (Template_pqqz.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  __int64 v2; // r9
  char v3; // r14
  __int64 v4; // rdi
  __int64 *v5; // rsi
  int v6; // eax
  __int64 v8; // rcx
  int SessionInformationAf; // eax
  __int64 *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  int PathInfoAf; // eax
  char v15; // cl
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rdx
  const wchar_t *v19; // rax
  PDEVICE_OBJECT v20; // r10
  __int64 v21; // rdx
  int v22; // eax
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
    if ( dword_1C01DE0A4 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 610) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v19 = L"not enough data unacked";
    goto LABEL_35;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 560) == *(_BYTE *)(v4 + 163) )
  {
    if ( dword_1C01DE0A4 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 610) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v19 = L"max data retransmission exceeded";
    goto LABEL_35;
  }
  memset(&v24[1], 0, 0x20uLL);
  v5 = (__int64 *)(a1 + 672);
  v24[0] = *(_QWORD *)(a1 + 24);
  v24[2] = v25;
  v24[1] = *(_QWORD *)(a1 + 672);
  v24[4] = *(_QWORD *)(a1 + 664);
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 88LL))(v24);
  v2 = (unsigned int)v6;
  if ( v6 >= 0 )
  {
    if ( v25[13] == *(_QWORD *)(a1 + 680) )
    {
      if ( BYTE4(v25[12]) == 1 )
      {
        if ( dword_1C01DE0A4 != 1
          || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 610) & 0x200) == 0
          || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
        {
          goto LABEL_9;
        }
        v27 = 0LL;
        v19 = L"FULL ack received on TCB";
        goto LABEL_35;
      }
      v8 = *(_QWORD *)(a1 + 16);
      if ( *(_WORD *)(v8 + 24) == 2 )
      {
        if ( !*v5 )
        {
          v22 = InetInitializeSessionInformationAf(v8, a1 + 672);
          v2 = (unsigned int)v22;
          if ( v22 < 0 )
          {
            v20 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v21 = 11LL;
              goto LABEL_45;
            }
            goto LABEL_9;
          }
        }
        SessionInformationAf = InetQuerySessionInformationAf(
                                 *(_QWORD *)(a1 + 16),
                                 *v5,
                                 **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                                 0,
                                 14,
                                 (__int64)&v23,
                                 4,
                                 (__int64)&v26);
        v2 = (unsigned int)SessionInformationAf;
        if ( SessionInformationAf < 0 || !v23 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12LL,
              &WPP_545a012ef84c3cdf582c575dcfedd5fb_Traceguids,
              (unsigned int)SessionInformationAf,
              v23);
          }
          goto LABEL_9;
        }
        v10 = *(__int64 **)(a1 + 24);
        v11 = *(_QWORD *)(a1 + 664);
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
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v21 = 13LL;
            goto LABEL_45;
          }
          goto LABEL_9;
        }
        PathInfoAf = InetQueryPathInfoAf(
                       *(_QWORD *)(a1 + 16),
                       *(_QWORD *)(a1 + 24),
                       *v5,
                       *(_QWORD *)(a1 + 664),
                       (__int64)v25,
                       0LL);
        v15 = BYTE1(v25[14]);
        if ( PathInfoAf < 0 )
          v15 = 1;
        BYTE1(v25[14]) = v15;
        if ( v15 || (v16 = 0, !v23) )
          v16 = 0x40000;
        *(_DWORD *)(a1 + 612) = v16 | *(_DWORD *)(a1 + 612) & 0xFFFBFFFF;
      }
      v17 = LODWORD(v24[3]);
      v18 = HIDWORD(v25[2]);
      *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 164);
      TcpRecomputeMss(a1, v18, v17);
      ++*(_BYTE *)(a1 + 169);
      *(_WORD *)(a1 + 120) |= 0x800u;
      --*(_BYTE *)(a1 + 560);
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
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
          &unk_1C01B11C0);
      }
      v3 = 1;
      goto LABEL_9;
    }
    if ( dword_1C01DE0A4 != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 610) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v19 = L"next hop change on TCB";
LABEL_35:
    v26 = a1;
    Template_pqqz(2048LL, &TCP_BLACKHOLE_DETECTION_FAILED, &v26, a1, 0, 0, v19);
    goto LABEL_9;
  }
  v20 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v21 = 10LL;
LABEL_45:
    WPP_SF_d(*((_QWORD *)v20 + 3), v21, &WPP_545a012ef84c3cdf582c575dcfedd5fb_Traceguids, v2);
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

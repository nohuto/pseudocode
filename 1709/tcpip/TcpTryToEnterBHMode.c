/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C00304DC
 * Callers:
 *     TcpCheckBHMode @ 0x1C0030E50 (TcpCheckBHMode.c)
 * Callees:
 *     InetSetSessionInformationAf @ 0x1C0011B5C (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C0011FC0 (InetInitializeSessionInformationAf.c)
 *     InetQuerySessionInformationAf @ 0x1C009CBAC (InetQuerySessionInformationAf.c)
 *     InetQueryPathInfoAf @ 0x1C00A93E8 (InetQueryPathInfoAf.c)
 *     TcpRecomputeMss @ 0x1C00AA318 (TcpRecomputeMss.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0pqqz @ 0x1C01393F0 (McTemplateK0pqqz.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  __int64 v2; // r9
  char v3; // r14
  __int64 v4; // rcx
  __int64 *v5; // rsi
  int PathInfoAf; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  int SessionInformationAf; // eax
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  char v18; // cl
  int v19; // ecx
  const wchar_t *v20; // rax
  PDEVICE_OBJECT v21; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+C8h] [rbp-80h] BYREF
  _DWORD v24[3]; // [rsp+CCh] [rbp-7Ch] BYREF
  _QWORD v25[18]; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v26; // [rsp+168h] [rbp+20h] BYREF
  __int64 v27; // [rsp+170h] [rbp+28h]

  v23 = 0;
  memset(v25, 0, 0x88uLL);
  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)) < 8 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 610) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v20 = L"not enough data unacked";
LABEL_40:
    v26 = a1;
    McTemplateK0pqqz(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BLACKHOLE_DETECTION_FAILED,
      (unsigned int)&v26,
      a1,
      0,
      0,
      (__int64)v20);
    goto LABEL_9;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 560) == *(_BYTE *)(v4 + 163) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 610) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v20 = L"max data retransmission exceeded";
    goto LABEL_40;
  }
  v5 = (__int64 *)(a1 + 672);
  PathInfoAf = InetQueryPathInfoAf(
                 v4,
                 *(_QWORD *)(a1 + 24),
                 *(_QWORD *)(a1 + 672),
                 *(_QWORD *)(a1 + 664),
                 (__int64)v25,
                 (__int64)v24);
  v2 = (unsigned int)PathInfoAf;
  if ( PathInfoAf < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v22 = 10LL;
    goto LABEL_47;
  }
  if ( v25[14] != *(_QWORD *)(a1 + 680) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 610) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v20 = L"next hop change on TCB";
    goto LABEL_40;
  }
  if ( BYTE4(v25[13]) == 1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 610) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v20 = L"FULL ack received on TCB";
    goto LABEL_40;
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v8 + 24) != 2 )
    goto LABEL_17;
  if ( !*v5 )
  {
    v11 = InetInitializeSessionInformationAf(v8, (_QWORD *)(a1 + 672));
    v2 = (unsigned int)v11;
    if ( v11 < 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_9;
      }
      v22 = 11LL;
      goto LABEL_47;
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
  if ( SessionInformationAf >= 0 && v23 )
  {
    v13 = *(__int64 **)(a1 + 24);
    v14 = *(_QWORD *)(a1 + 664);
    v15 = *v5;
    v23 = 0;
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
            0xEu,
            (__int64)&v23,
            4,
            0LL,
            0,
            &v26,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    v2 = (unsigned int)v16;
    if ( v16 >= 0 )
    {
      v17 = InetQueryPathInfoAf(
              *(_QWORD *)(a1 + 16),
              *(_QWORD *)(a1 + 24),
              *v5,
              *(_QWORD *)(a1 + 664),
              (__int64)v25,
              0LL);
      v18 = BYTE1(v25[15]);
      if ( v17 < 0 )
        v18 = 1;
      BYTE1(v25[15]) = v18;
      if ( v18 || (v19 = 0, !v23) )
        v19 = 0x40000;
      *(_DWORD *)(a1 + 612) = v19 | *(_DWORD *)(a1 + 612) & 0xFFFBFFFF;
LABEL_17:
      v9 = v24[0];
      v10 = HIDWORD(v25[2]);
      *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 164);
      TcpRecomputeMss(a1, v10, v9, v2);
      ++*(_BYTE *)(a1 + 169);
      *(_WORD *)(a1 + 120) |= 0x800u;
      --*(_BYTE *)(a1 + 560);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      {
        v26 = a1;
        v27 = 0LL;
        McTemplateK0pqqz(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BLACKHOLE_DETECTION_ENTRY,
          (unsigned int)&v26,
          a1,
          *(_DWORD *)(a1 + 164),
          *(_DWORD *)(a1 + 180),
          (__int64)&unk_1C01C51B0);
      }
      v3 = 1;
      goto LABEL_9;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v22 = 13LL;
LABEL_47:
    WPP_SF_d(*((_QWORD *)v21 + 3), v22, &WPP_545a012ef84c3cdf582c575dcfedd5fb_Traceguids, v2);
    goto LABEL_9;
  }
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
LABEL_9:
  if ( v25[14] )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(
      v25[14],
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL),
      v2);
  return v3;
}

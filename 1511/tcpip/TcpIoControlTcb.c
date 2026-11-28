/*
 * XREFs of TcpIoControlTcb @ 0x1C00201C4
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C001F740 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C0058044 (TcpTotalInOrderTcbInput.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0058250 (TcpTotalAvailableTcbInput.c)
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00584D8 (TcpStopTimerTcbAndTraceInternal.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C005B700 (IN6ADDR_SETV4MAPPED.c)
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     Ipv6UnicastAddressScope @ 0x1C005D364 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpComputeRtoTcb @ 0x1C0070A9C (TcpComputeRtoTcb.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetInspectTcbControl @ 0x1C0114360 (InetInspectTcbControl.c)
 *     Template_pqp @ 0x1C01174E8 (Template_pqp.c)
 *     TcpQuerySecurityTcb @ 0x1C011A1E8 (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C011C188 (TcpValidateSetSilentModeRequest.c)
 *     OlmNotifyUploadIndicate @ 0x1C011F9E8 (OlmNotifyUploadIndicate.c)
 *     TcpComputeBacklogTcbSend @ 0x1C012D24C (TcpComputeBacklogTcbSend.c)
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 a6,
        char *a7,
        unsigned __int64 a8,
        unsigned __int64 *a9)
{
  KIRQL v10; // al
  int v11; // r8d
  KIRQL v12; // dl
  int v13; // edi
  KIRQL v15; // bp
  unsigned __int16 v16; // si
  UCHAR v17; // dl
  unsigned __int16 v18; // r8
  _QWORD *v19; // rdx
  unsigned int v20; // eax
  __int128 *v21; // rcx
  UCHAR v22; // cl
  KIRQL v23; // dl
  const IN6_ADDR *v24; // r10
  __int128 v25; // xmm0
  int v26; // r8d
  ADDRESS_FAMILY v27; // r10
  int v28; // edx
  unsigned __int64 v29; // rsi
  int v30; // r8d
  unsigned __int16 v31; // r10
  __int64 v32; // r8
  KIRQL v33; // di
  KSPIN_LOCK v34; // rax
  int v35; // ecx
  __int64 v36; // rdx
  KIRQL v37; // dl
  KSPIN_LOCK *v38; // rcx
  int v39; // ecx
  KIRQL v40; // r11
  KIRQL v41; // si
  int v42; // ecx
  char v43; // cl
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  KIRQL v50; // r9
  __int64 v51; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 > 44 )
  {
    if ( a4 == 52 )
    {
      if ( a6 >= 4 )
      {
        v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v11 = *((_DWORD *)SpinLock + 145);
        if ( (v11 & 0x2000) == 0 )
          *((_BYTE *)SpinLock + 165) = 0;
        *((_DWORD *)SpinLock + 145) = v11 ^ (v11 ^ ((*a5 != 0) << 13)) & 0x2000;
        v12 = v10;
        goto LABEL_7;
      }
      return (unsigned int)-1073741306;
    }
    if ( a4 != 48 )
    {
      if ( a4 != 56 )
      {
        if ( a4 == 400 )
        {
          if ( a8 >= 0x38 )
          {
            memset(a7, 0, 0x38uLL);
            KeAcquireSpinLockRaiseToDpc(SpinLock);
            v39 = *((_DWORD *)SpinLock + 27);
            *((_QWORD *)a7 + 3) = -1LL;
            *(_DWORD *)a7 = v39;
            *((_QWORD *)a7 + 4) = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb(SpinLock));
            KeReleaseSpinLock(SpinLock, v40);
            *a9 = 56LL;
            return 0;
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v41 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v13 = TcpValidateSetSilentModeRequest(SpinLock);
      if ( v13 >= 0 )
      {
        v42 = *((unsigned __int16 *)SpinLock + 289);
        LOWORD(v42) = v42 | 0x100;
        *((_WORD *)SpinLock + 289) = v42;
        if ( dword_1C01B8064 == 1
          && (!TcpipTraceFiltersExist || (v42 & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        {
          Template_pqp(
            v42,
            (unsigned int)&TCPIP_SILENTMODE,
            (unsigned int)&v51,
            (_DWORD)SpinLock,
            0,
            0LL,
            SpinLock,
            0LL);
        }
        v43 = *((_BYTE *)SpinLock + 569);
        if ( (v43 & 8) != 0 || (*((_DWORD *)SpinLock + 145) & 0x400) != 0 )
        {
          *((_DWORD *)SpinLock + 29) &= ~0x20000u;
          *((_DWORD *)SpinLock + 145) &= ~0x400u;
          *((_BYTE *)SpinLock + 569) = v43 & 0xF7;
          TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
        }
      }
      v23 = v41;
LABEL_23:
      KeReleaseSpinLock(SpinLock, v23);
      return (unsigned int)v13;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    LOBYTE(v44) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpTotalInOrderTcbInput(SpinLock, v45, v46, v44);
    v48 = TcpTotalAvailableTcbInput(v47);
    v37 = v50;
    *(_QWORD *)a7 = v48 + v49;
LABEL_62:
    KeReleaseSpinLock(v38, v37);
    *a9 = 8LL;
    return 0;
  }
  switch ( a4 )
  {
    case 44:
      if ( a8 < 8 )
        return (unsigned int)-1073741306;
      *(_QWORD *)a7 = 0LL;
      LOBYTE(v36) = KeAcquireSpinLockRaiseToDpc(SpinLock);
      *(_QWORD *)a7 = TcpComputeBacklogTcbSend(SpinLock, v36);
      v38 = SpinLock;
      goto LABEL_62;
    case 16:
      v15 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
      {
        v16 = 23;
      }
      else
      {
        v16 = *(_WORD *)(SpinLock[2] + 24);
        if ( v16 >= 0x23u )
        {
          v17 = 0;
LABEL_16:
          if ( a8 < v17 )
          {
            v13 = -1073741789;
            goto LABEL_22;
          }
          v18 = *((_WORD *)SpinLock + 56);
          v19 = *(_QWORD **)(*(_QWORD *)SpinLock[3] + 16LL);
          v20 = *((_DWORD *)v19 + 2);
          v21 = (__int128 *)*v19;
          if ( v16 == 23 )
          {
            if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
            {
              IN6ADDR_SETV4MAPPED(a7, *v19, v20, v18);
            }
            else
            {
              *((_DWORD *)a7 + 1) = 0;
              *(_WORD *)a7 = 23;
              v24 = (const IN6_ADDR *)(a7 + 8);
              *((_WORD *)a7 + 1) = v18;
              v25 = *v21;
              *((_DWORD *)a7 + 6) = v20;
              *(_OWORD *)(a7 + 8) = v25;
              if ( a7[8] != -1 )
                Ipv6UnicastAddressScope(a7 + 8);
              if ( IN6_IS_ADDR_LOOPBACK(v24) || v26 == 14 )
                *((_DWORD *)a7 + 6) = 0;
              if ( *((_DWORD *)a7 + 6) >> 28 == v26 )
                *((_DWORD *)a7 + 6) &= 0xFFFFFFFu;
            }
          }
          else
          {
            *((_DWORD *)a7 + 1) = *(_DWORD *)v21;
            *(_WORD *)a7 = 2;
            *((_WORD *)a7 + 1) = v18;
            *((_QWORD *)a7 + 1) = 0LL;
            if ( v16 >= 0x23u )
            {
              v22 = 0;
              goto LABEL_20;
            }
          }
          v22 = sockaddr_size[v16];
LABEL_20:
          *a9 = v22;
          goto LABEL_21;
        }
      }
      v17 = sockaddr_size[v16];
      goto LABEL_16;
    case 20:
      v15 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
        v27 = 23;
      else
        v27 = *(_WORD *)(SpinLock[2] + 24);
      v29 = SOCKADDR_SIZE(v27);
      if ( a8 < v29 )
      {
        v13 = -1073741306;
        goto LABEL_22;
      }
      LOBYTE(v28) = v30 != 0;
      InetSetSockAddr(
        v31,
        v28,
        (_DWORD)a7,
        *(_QWORD *)(SpinLock[3] + 16),
        *(_DWORD *)(SpinLock[3] + 8),
        *((_WORD *)SpinLock + 57));
      if ( *((int *)SpinLock + 145) < 0 )
        InetInspectTcbControl(SpinLock[79], 20LL, v32, a7, v29);
      *a9 = v29;
LABEL_21:
      v13 = 0;
LABEL_22:
      v23 = v15;
      goto LABEL_23;
  }
  if ( a4 != 4 )
  {
    if ( a4 == 8 )
      return (unsigned int)-1073741253;
    if ( a4 == 32 )
    {
      if ( a8 >= 8 )
      {
        *a9 = 0LL;
        return (unsigned int)TcpQuerySecurityTcb(SpinLock, a2, a3, a7);
      }
      return (unsigned int)-1073741306;
    }
    return (unsigned int)-1073741637;
  }
  v33 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( (SpinLock[15] & 2) == 0 )
  {
    v34 = SpinLock[84];
    if ( v34 )
    {
      v35 = *(_DWORD *)(v34 + 80);
      if ( (v35 & 2) == 0 )
      {
        if ( *(_DWORD *)(v34 + 16) )
        {
          *(_DWORD *)(v34 + 80) = v35 | 0x4000;
          OlmNotifyUploadIndicate(SpinLock);
          goto LABEL_8;
        }
      }
    }
    TcpFlushRequestReceive(SpinLock);
  }
  v12 = v33;
LABEL_7:
  KeReleaseSpinLock(SpinLock, v12);
LABEL_8:
  *a9 = 0LL;
  return 0;
}

/*
 * XREFs of TcpIoControlTcb @ 0x1C0008350
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C0008280 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpTotalInOrderTcbInput @ 0x1C000170C (TcpTotalInOrderTcbInput.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     InetSetSockAddr @ 0x1C0003028 (InetSetSockAddr.c)
 *     Ipv6UnicastAddressScope @ 0x1C00054B8 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpFlushTcbDelivery @ 0x1C00074F0 (TcpFlushTcbDelivery.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00565C4 (IN6ADDR_SETV4MAPPED.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcb @ 0x1C00BE1BC (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqp @ 0x1C011AC64 (Template_pqp.c)
 *     TcpQuerySecurityTcb @ 0x1C011E310 (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C0121600 (TcpValidateSetSilentModeRequest.c)
 *     OlmNotifyUploadIndicate @ 0x1C01253D8 (OlmNotifyUploadIndicate.c)
 *     TcpComputeBacklogTcbSend @ 0x1C0132B90 (TcpComputeBacklogTcbSend.c)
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
        _QWORD *a9)
{
  KIRQL v10; // al
  int v11; // r8d
  KIRQL v12; // dl
  int v13; // edi
  KIRQL v15; // r15
  unsigned __int16 v16; // r11
  UCHAR v17; // dl
  unsigned __int16 v18; // r8
  _QWORD *v19; // rdx
  unsigned int v20; // eax
  __int128 *v21; // rcx
  __int64 v22; // rax
  UCHAR v23; // cl
  KIRQL v24; // dl
  KIRQL v25; // di
  KSPIN_LOCK v26; // rax
  int v27; // ecx
  KSPIN_LOCK *v28; // rdx
  const IN6_ADDR *v29; // r10
  __int128 v30; // xmm0
  int v31; // r8d
  unsigned __int16 v32; // si
  UCHAR v33; // cl
  size_t v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rdx
  KIRQL v37; // dl
  KSPIN_LOCK *v38; // rcx
  int v39; // ecx
  KIRQL v40; // r11
  KIRQL v41; // si
  int v42; // ecx
  char v43; // cl
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r8
  KIRQL v47; // r9
  __int64 v48; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 > 44 )
  {
    if ( a4 == 52 )
    {
      if ( a6 >= 4 )
      {
        v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v11 = *((_DWORD *)SpinLock + 153);
        if ( (v11 & 0x2000) == 0 )
          *((_BYTE *)SpinLock + 161) = 0;
        *((_DWORD *)SpinLock + 153) = v11 ^ (v11 ^ ((*a5 != 0) << 13)) & 0x2000;
        goto LABEL_7;
      }
      return (unsigned int)-1073741306;
    }
    if ( a4 != 48 )
    {
      if ( a4 != 56 )
      {
        if ( a4 == 60 )
        {
          v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          *((_WORD *)SpinLock + 61) |= 0x1000u;
LABEL_7:
          v12 = v10;
          goto LABEL_8;
        }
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
        v42 = *((unsigned __int16 *)SpinLock + 305);
        LOWORD(v42) = v42 | 0x20;
        *((_WORD *)SpinLock + 305) = v42;
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (v42 & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        {
          Template_pqp(
            v42,
            (unsigned int)&TCPIP_SILENTMODE,
            (unsigned int)&v48,
            (_DWORD)SpinLock,
            0,
            0LL,
            SpinLock,
            0LL);
        }
        v43 = *((_BYTE *)SpinLock + 602);
        if ( (v43 & 8) != 0 || (*((_DWORD *)SpinLock + 153) & 0x400) != 0 )
        {
          *((_DWORD *)SpinLock + 29) &= ~0x20000u;
          *((_DWORD *)SpinLock + 153) &= ~0x400u;
          *((_BYTE *)SpinLock + 602) = v43 & 0xF7;
          TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
        }
      }
      v24 = v41;
LABEL_24:
      KeReleaseSpinLock(SpinLock, v24);
      return (unsigned int)v13;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpTotalInOrderTcbInput(SpinLock);
    v45 = TcpTotalAvailableTcbInput(v44);
    v37 = v47;
    *(_QWORD *)a7 = v45 + v46;
LABEL_72:
    KeReleaseSpinLock(v38, v37);
    *a9 = 8LL;
    return 0;
  }
  if ( a4 == 44 )
  {
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    LOBYTE(v36) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    *(_QWORD *)a7 = TcpComputeBacklogTcbSend(SpinLock, v36);
    v38 = SpinLock;
    goto LABEL_72;
  }
  if ( a4 == 16 )
  {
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
        goto LABEL_17;
      }
    }
    v17 = sockaddr_size[v16];
LABEL_17:
    if ( a8 < v17 )
    {
      v13 = -1073741789;
      goto LABEL_23;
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
        v29 = (const IN6_ADDR *)(a7 + 8);
        *(_WORD *)a7 = 23;
        *((_WORD *)a7 + 1) = v18;
        v30 = *v21;
        *((_DWORD *)a7 + 6) = v20;
        *(_OWORD *)(a7 + 8) = v30;
        if ( a7[8] != -1 )
          Ipv6UnicastAddressScope((IN6_ADDR *)(a7 + 8));
        if ( IN6_IS_ADDR_LOOPBACK(v29) || v31 == 14 )
          *((_DWORD *)a7 + 6) = 0;
        if ( *((_DWORD *)a7 + 6) >> 28 == v31 )
          *((_DWORD *)a7 + 6) &= 0xFFFFFFFu;
      }
      goto LABEL_20;
    }
    *((_DWORD *)a7 + 1) = *(_DWORD *)v21;
    *(_WORD *)a7 = 2;
    *((_WORD *)a7 + 1) = v18;
    *((_QWORD *)a7 + 1) = 0LL;
    if ( v16 < 0x23u )
    {
LABEL_20:
      v22 = v16;
LABEL_21:
      v23 = sockaddr_size[v22];
LABEL_22:
      v13 = 0;
      *a9 = v23;
LABEL_23:
      v24 = v15;
      goto LABEL_24;
    }
LABEL_55:
    v23 = 0;
    goto LABEL_22;
  }
  if ( a4 != 4 )
  {
    if ( a4 != 20 )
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
    v15 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
    {
      v32 = 23;
    }
    else
    {
      v32 = *(_WORD *)(SpinLock[2] + 24);
      if ( v32 >= 0x23u )
      {
        v33 = 0;
LABEL_48:
        if ( a8 < v33 )
        {
          v13 = -1073741306;
          goto LABEL_23;
        }
        InetSetSockAddr(
          v32,
          ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
          (__int64)a7,
          *(__int128 **)(SpinLock[3] + 16),
          *(_DWORD *)(SpinLock[3] + 8),
          *((_WORD *)SpinLock + 57));
        if ( (*((_DWORD *)SpinLock + 153) & 0x8000000) != 0 )
        {
          v34 = SOCKADDR_SIZE(v32);
          v35 = *(_QWORD *)(SpinLock[83] + 432);
          if ( v35 )
            memmove(a7, (const void *)(v35 + 56), v34);
        }
        if ( v32 < 0x23u )
        {
          v22 = v32;
          goto LABEL_21;
        }
        goto LABEL_55;
      }
    }
    v33 = sockaddr_size[v32];
    goto LABEL_48;
  }
  v25 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( (SpinLock[15] & 2) == 0 )
  {
    v26 = SpinLock[87];
    if ( v26 )
    {
      v27 = *(_DWORD *)(v26 + 80);
      if ( (v27 & 2) == 0 )
      {
        if ( *(_DWORD *)(v26 + 16) )
        {
          *(_DWORD *)(v26 + 80) = v27 | 0x4000;
          OlmNotifyUploadIndicate(SpinLock);
          goto LABEL_9;
        }
      }
    }
    TcpFlushTcbDelivery(SpinLock, SpinLock + 47, 0xC0000120);
    v28 = (KSPIN_LOCK *)SpinLock[60];
    if ( v28 )
      TcpFlushTcbDelivery(SpinLock, v28, 0xC0000120);
  }
  v12 = v25;
LABEL_8:
  KeReleaseSpinLock(SpinLock, v12);
LABEL_9:
  *a9 = 0LL;
  return 0;
}

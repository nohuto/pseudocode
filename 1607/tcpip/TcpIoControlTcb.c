/*
 * XREFs of TcpIoControlTcb @ 0x1C005DBFC
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C005DB30 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0002044 (TcpTotalAvailableTcbInput.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0002064 (TcpTotalInOrderTcbInput.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C000A5B4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcb @ 0x1C001DCB0 (TcpComputeRtoTcb.c)
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6UnicastAddressScope @ 0x1C0057610 (Ipv6UnicastAddressScope.c)
 *     TcpFlushTcbDelivery @ 0x1C005D850 (TcpFlushTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0092468 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetInspectTcbControl @ 0x1C0118D90 (InetInspectTcbControl.c)
 *     Template_pqp @ 0x1C011C5F0 (Template_pqp.c)
 *     TcpQuerySecurityTcb @ 0x1C011FD08 (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C0122414 (TcpValidateSetSilentModeRequest.c)
 *     OlmNotifyUploadIndicate @ 0x1C0125FB8 (OlmNotifyUploadIndicate.c)
 *     TcpComputeBacklogTcbSend @ 0x1C013581C (TcpComputeBacklogTcbSend.c)
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        PKSPIN_LOCK SpinLocka,
        unsigned __int64 a6,
        char *a7,
        unsigned __int64 a8,
        unsigned __int64 *a9)
{
  int v10; // edi
  KIRQL v11; // bp
  ADDRESS_FAMILY v12; // r10
  unsigned __int64 v13; // rsi
  int v14; // r8d
  __int16 v15; // r10
  __int64 v16; // r8
  unsigned __int16 v17; // si
  UCHAR v18; // dl
  unsigned __int16 v19; // r8
  _QWORD *v20; // rdx
  unsigned int v21; // eax
  __int128 *v22; // rcx
  const IN6_ADDR *v23; // r10
  __int128 v24; // xmm0
  int v25; // r8d
  UCHAR v26; // cl
  KIRQL v27; // dl
  KIRQL v28; // di
  KSPIN_LOCK v29; // rax
  int v30; // ecx
  KSPIN_LOCK *v31; // rdx
  KIRQL v32; // dl
  KIRQL v33; // dl
  KSPIN_LOCK *v34; // rcx
  int v35; // ecx
  KIRQL v36; // r11
  KIRQL v37; // al
  KIRQL v38; // si
  int v39; // ecx
  char v40; // cl
  int v41; // r8d
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r8
  KIRQL v45; // r9
  __int64 v47; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 > 44 )
  {
    if ( a4 != 48 )
    {
      switch ( a4 )
      {
        case 52:
          if ( a6 < 4 )
            return (unsigned int)-1073741306;
          v37 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          v41 = *((_DWORD *)SpinLock + 147);
          if ( (v41 & 0x2000) == 0 )
            *((_BYTE *)SpinLock + 161) = 0;
          *((_DWORD *)SpinLock + 147) = v41 ^ (v41 ^ ((*(_DWORD *)SpinLocka != 0) << 13)) & 0x2000;
          break;
        case 56:
          v38 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          v10 = TcpValidateSetSilentModeRequest(SpinLock);
          if ( v10 >= 0 )
          {
            v39 = *((unsigned __int16 *)SpinLock + 293);
            LOWORD(v39) = v39 | 0x100;
            *((_WORD *)SpinLock + 293) = v39;
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (v39 & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
            {
              Template_pqp(
                v39,
                (unsigned int)&TCPIP_SILENTMODE,
                (unsigned int)&v47,
                (_DWORD)SpinLock,
                0,
                0LL,
                SpinLock,
                0LL);
            }
            v40 = *((_BYTE *)SpinLock + 577);
            if ( (v40 & 8) != 0 || (*((_DWORD *)SpinLock + 147) & 0x400) != 0 )
            {
              *((_DWORD *)SpinLock + 29) &= ~0x20000u;
              *((_DWORD *)SpinLock + 147) &= ~0x400u;
              *((_BYTE *)SpinLock + 577) = v40 & 0xF7;
              TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
            }
          }
          v27 = v38;
          goto LABEL_41;
        case 60:
          v37 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          *((_WORD *)SpinLock + 61) |= 0x800u;
          break;
        case 400:
          if ( a8 < 0x38 )
            return (unsigned int)-1073741306;
          memset(a7, 0, 0x38uLL);
          KeAcquireSpinLockRaiseToDpc(SpinLock);
          v35 = *((_DWORD *)SpinLock + 27);
          *((_QWORD *)a7 + 3) = -1LL;
          *(_DWORD *)a7 = v35;
          *((_QWORD *)a7 + 4) = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb((__int64)SpinLock));
          KeReleaseSpinLock(SpinLock, v36);
          *a9 = 56LL;
          return 0;
        default:
          return (unsigned int)-1073741637;
      }
      v32 = v37;
      goto LABEL_51;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpTotalInOrderTcbInput(SpinLock);
    v43 = TcpTotalAvailableTcbInput(v42);
    v33 = v45;
    *(_QWORD *)a7 = v43 + v44;
LABEL_82:
    KeReleaseSpinLock(v34, v33);
    *a9 = 8LL;
    return 0;
  }
  switch ( a4 )
  {
    case 44:
      if ( a8 < 8 )
        return (unsigned int)-1073741306;
      *(_QWORD *)a7 = 0LL;
      KeAcquireSpinLockRaiseToDpc(SpinLock);
      *(_QWORD *)a7 = TcpComputeBacklogTcbSend(SpinLock);
      v34 = SpinLock;
      goto LABEL_82;
    case 4:
      v28 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( (SpinLock[15] & 2) == 0 )
      {
        v29 = SpinLock[84];
        if ( v29 )
        {
          v30 = *(_DWORD *)(v29 + 80);
          if ( (v30 & 2) == 0 )
          {
            if ( *(_DWORD *)(v29 + 16) )
            {
              *(_DWORD *)(v29 + 80) = v30 | 0x4000;
              OlmNotifyUploadIndicate(SpinLock);
LABEL_52:
              *a9 = 0LL;
              return 0;
            }
          }
        }
        TcpFlushTcbDelivery(SpinLock, SpinLock + 43, 0xC0000120);
        v31 = (KSPIN_LOCK *)SpinLock[56];
        if ( v31 )
          TcpFlushTcbDelivery(SpinLock, v31, 0xC0000120);
      }
      v32 = v28;
LABEL_51:
      KeReleaseSpinLock(SpinLock, v32);
      goto LABEL_52;
    case 8:
      return (unsigned int)-1073741253;
    case 16:
      v11 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
      {
        v17 = 23;
      }
      else
      {
        v17 = *(_WORD *)(SpinLock[2] + 24);
        if ( v17 >= 0x23u )
        {
          v18 = 0;
LABEL_23:
          if ( a8 < v18 )
          {
            v10 = -1073741789;
            goto LABEL_40;
          }
          v19 = *((_WORD *)SpinLock + 56);
          v20 = *(_QWORD **)(*(_QWORD *)SpinLock[3] + 16LL);
          v21 = *((_DWORD *)v20 + 2);
          v22 = (__int128 *)*v20;
          if ( v17 == 23 )
          {
            if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
            {
              IN6ADDR_SETV4MAPPED(a7, *v20, v21, v19);
            }
            else
            {
              *((_DWORD *)a7 + 1) = 0;
              *(_WORD *)a7 = 23;
              v23 = (const IN6_ADDR *)(a7 + 8);
              *((_WORD *)a7 + 1) = v19;
              v24 = *v22;
              *((_DWORD *)a7 + 6) = v21;
              *(_OWORD *)(a7 + 8) = v24;
              if ( a7[8] != -1 )
                Ipv6UnicastAddressScope((const IN6_ADDR *)(a7 + 8));
              if ( IN6_IS_ADDR_LOOPBACK(v23) || v25 == 14 )
                *((_DWORD *)a7 + 6) = 0;
              if ( *((_DWORD *)a7 + 6) >> 28 == v25 )
                *((_DWORD *)a7 + 6) &= 0xFFFFFFFu;
            }
          }
          else
          {
            *((_DWORD *)a7 + 1) = *(_DWORD *)v22;
            *(_WORD *)a7 = 2;
            *((_WORD *)a7 + 1) = v19;
            *((_QWORD *)a7 + 1) = 0LL;
            if ( v17 >= 0x23u )
            {
              v26 = 0;
              goto LABEL_38;
            }
          }
          v26 = sockaddr_size[v17];
LABEL_38:
          *a9 = v26;
          goto LABEL_39;
        }
      }
      v18 = sockaddr_size[v17];
      goto LABEL_23;
    case 20:
      v11 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
        v12 = 23;
      else
        v12 = *(_WORD *)(SpinLock[2] + 24);
      v13 = SOCKADDR_SIZE(v12);
      if ( a8 < v13 )
      {
        v10 = -1073741306;
LABEL_40:
        v27 = v11;
LABEL_41:
        KeReleaseSpinLock(SpinLock, v27);
        return (unsigned int)v10;
      }
      InetSetSockAddr(
        v15,
        v14 != 0,
        (__int64)a7,
        *(__int128 **)(SpinLock[3] + 16),
        *(_DWORD *)(SpinLock[3] + 8),
        *((_WORD *)SpinLock + 57));
      if ( *((int *)SpinLock + 147) < 0 )
        InetInspectTcbControl(SpinLock[80], 20LL, v16, a7, v13);
      *a9 = v13;
LABEL_39:
      v10 = 0;
      goto LABEL_40;
  }
  if ( a4 != 32 )
    return (unsigned int)-1073741637;
  if ( a8 < 8 )
    return (unsigned int)-1073741306;
  *a9 = 0LL;
  return (unsigned int)TcpQuerySecurityTcb(SpinLock, a2, a3, a7);
}

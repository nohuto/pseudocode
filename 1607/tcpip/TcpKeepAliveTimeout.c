/*
 * XREFs of TcpKeepAliveTimeout @ 0x1C0006DF4
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

char __fastcall TcpKeepAliveTimeout(unsigned __int16 *SpinLock)
{
  unsigned __int8 v1; // al
  bool v3; // zf
  char v4; // al
  int v5; // eax
  int v6; // ecx
  unsigned int LockArray_high; // ecx
  PKSPIN_LOCK v8; // rsi
  char *v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // r14
  char *v12; // rcx
  KSPIN_LOCK v13; // rbx
  KSPIN_LOCK *v14; // rsi
  ADDRESS_FAMILY v16; // r14
  int v17; // ecx
  ADDRESS_FAMILY v18; // bx
  bool v19; // r15
  __int64 v20; // rdi
  UCHAR v21; // al
  __int64 v22; // rdx
  int v23; // ebx
  UCHAR v24; // al
  __int64 v25; // rdx
  int v26; // ecx
  _QWORD v27[2]; // [rsp+60h] [rbp-38h] BYREF

  v1 = *((_BYTE *)SpinLock + 538);
  if ( v1 >= 0xAu )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v16 = 23;
      v17 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v17 )
        v18 = 23;
      else
        v18 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v19 = v17 != 0;
      if ( !v17 )
        v16 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v20 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v27[0] = SpinLock;
      v27[1] = 0LL;
      v21 = SOCKADDR_SIZE(v18);
      LOBYTE(v22) = v19;
      v23 = v21;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v22, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v24 = SOCKADDR_SIZE(v16);
      Template_qbqbqqqpx(
        v26,
        (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
        (unsigned int)v27,
        v24,
        v25,
        v23,
        v20,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    return 0;
  }
  else
  {
    v3 = v1 == 0xFF;
    v4 = v1 + 1;
    *((_BYTE *)SpinLock + 538) = v4;
    if ( v3 )
      *((_BYTE *)SpinLock + 538) = v4 - 1;
    v5 = *((_DWORD *)SpinLock + 147);
    v6 = *((_DWORD *)SpinLock + 29) | 0x20000;
    *((_DWORD *)SpinLock + 29) = v6;
    if ( (v5 & 0x80u) == 0 )
      *((_DWORD *)SpinLock + 29) = v6 | 0x100000;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (*((_DWORD *)SpinLock + 29) & 0x2000000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
      *((_DWORD *)SpinLock + 29) |= 0x2000000u;
      v8 = (PKSPIN_LOCK)(SpinLock + 248);
      v9 = (char *)qword_1C01D01E0;
      v10 = (unsigned __int64)LockArray_high << 6;
      *v8 = 0LL;
      v11 = LockArray_high;
      v12 = &v9[v10];
      if ( *(_QWORD *)&v9[v10 + 8] )
      {
        **((_QWORD **)v12 + 2) = v8;
        v12 = (char *)qword_1C01D01E0 + v10;
      }
      else
      {
        *((_QWORD *)v12 + 1) = v8;
      }
      v3 = *(_DWORD *)v12 == 0;
      *((_QWORD *)v12 + 2) = v8;
      if ( v3 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v13 = MEMORY[0xFFFFF78000000008];
          v14 = &TimerTable[51 * v11];
          if ( MEMORY[0xFFFFF78000000008] != v14[3] )
          {
            v14[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v11], MEMORY[0xFFFFF78000000008]);
            v14[3] = v13;
          }
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v11]);
      }
    }
    return 1;
  }
}

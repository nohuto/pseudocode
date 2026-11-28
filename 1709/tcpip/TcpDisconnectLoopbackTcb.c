/*
 * XREFs of TcpDisconnectLoopbackTcb @ 0x1C01242BC
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0031750 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpDisconnectTcbComplete @ 0x1C009EA08 (TcpDisconnectTcbComplete.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C00AA2B0 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0120CC0 (TcpEnqueueLoopbackTcbSend.c)
 *     McTemplateK0pxz @ 0x1C0122B1C (McTemplateK0pxz.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 */

__int64 __fastcall TcpDisconnectLoopbackTcb(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 v4; // rdx
  KIRQL v5; // si
  __int64 v6; // r9
  unsigned int v7; // edi
  void *v8; // rax
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 v12; // rdx
  __int64 v13; // rsi
  int v14; // eax
  int v15; // edi
  KIRQL v16; // si
  __int64 v17; // [rsp+20h] [rbp-59h]
  int v18; // [rsp+28h] [rbp-51h]
  int v19; // [rsp+28h] [rbp-51h]
  _QWORD v20[8]; // [rsp+40h] [rbp-39h] BYREF
  GUID v21; // [rsp+80h] [rbp+7h] BYREF
  GUID v22; // [rsp+90h] [rbp+17h] BYREF
  GUID v23; // [rsp+A0h] [rbp+27h] BYREF

  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)&v21.Data1 = SpinLock;
    *(_QWORD *)v21.Data4 = 0LL;
    McTemplateK0pxz(&MICROSOFT_TCPIP_PROVIDER_Context, v4, &v21, v6, v17, L"issued");
  }
  if ( SpinLock[63] )
  {
    v7 = -1073741436;
LABEL_10:
    KeReleaseSpinLock(SpinLock, v5);
    return v7;
  }
  v8 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  SpinLock[63] = (KSPIN_LOCK)v8;
  if ( !v8 )
  {
    v7 = -1073741801;
    goto LABEL_10;
  }
  memset(v8, 0, 0x30uLL);
  v11 = *((_DWORD *)SpinLock + 27);
  if ( v11 == 4 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      *(_QWORD *)v22.Data4 = 0LL;
      v18 = *((_DWORD *)SpinLock + 32);
      *(_QWORD *)&v22.Data1 = SpinLock;
      McTemplateK0qqqp(&MICROSOFT_TCPIP_PROVIDER_Context, v10, &v22, 4, 5, v18, (char)SpinLock);
    }
    *((_DWORD *)SpinLock + 27) = 5;
  }
  else
  {
    if ( v11 != 7 )
    {
      FsbFree(SpinLock[63]);
      SpinLock[63] = 0LL;
      KeReleaseSpinLock(SpinLock, v5);
      if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
        return 3221225997LL;
      else
        return (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      *(_QWORD *)v23.Data4 = 0LL;
      v19 = *((_DWORD *)SpinLock + 32);
      *(_QWORD *)&v23.Data1 = SpinLock;
      McTemplateK0qqqp(&MICROSOFT_TCPIP_PROVIDER_Context, v10, &v23, 7, 9, v19, (char)SpinLock);
    }
    *((_DWORD *)SpinLock + 27) = 9;
  }
  v12 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)(v12 + *(_QWORD *)(SpinLock[2] + 128) + 16);
  *(_QWORD *)SpinLock[63] = *(_QWORD *)a2;
  *(_QWORD *)(SpinLock[63] + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(SpinLock[63] + 20) = 259;
  *(_DWORD *)(SpinLock[63] + 16) = 1;
  *((_WORD *)SpinLock + 60) |= 4u;
  if ( *(_QWORD *)(a2 + 40) )
  {
    ++*(_DWORD *)(SpinLock[63] + 16);
    memset(v20, 0, sizeof(v20));
    v13 = SpinLock[63];
    v20[0] = TcpDisconnectTcbSendRequestComplete;
    v20[3] = *(_QWORD *)(a2 + 24);
    LODWORD(v20[4]) = *(_DWORD *)(a2 + 32);
    v20[5] = *(_QWORD *)(a2 + 40);
    v20[1] = v13;
    LODWORD(v20[2]) = 2;
    v14 = TcpEnqueueLoopbackTcbSend((__int64)SpinLock, (__int64)v20);
    v15 = v14;
    if ( v14 < 0 )
    {
      TcpDisconnectTcbSendRequestComplete(v13, (unsigned int)v14, 0LL);
      v16 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( SpinLock[63] )
        TcpDisconnectTcbComplete((unsigned __int16 *)SpinLock, v15);
      KeReleaseSpinLock(SpinLock, v16);
    }
  }
  else
  {
    TcpLoopbackTcbSend((int *)SpinLock, v5);
  }
  return 259LL;
}

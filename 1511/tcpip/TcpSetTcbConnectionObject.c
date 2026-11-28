/*
 * XREFs of TcpSetTcbConnectionObject @ 0x1C0029E2C
 * Callers:
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpBwStartInboundEstimation @ 0x1C007B6E0 (TcpBwStartInboundEstimation.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C007B750 (TcpTcbStartFineRttEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C007C24C (TcpBwStartOutboundEstimation.c)
 *     OlmNotifyTerminate @ 0x1C00ADF70 (OlmNotifyTerminate.c)
 *     TcpBwStopInboundEstimation @ 0x1C00B7BC0 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00B8664 (TcpBwStopOutboundEstimation.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C01227F4 (TcpTcbStopFineRttEstimation.c)
 */

__int64 __fastcall TcpSetTcbConnectionObject(KSPIN_LOCK *SpinLock, int a2, int **a3)
{
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  unsigned int v7; // ebx
  char started; // al
  int *v9; // rsi
  int v10; // eax
  int v11; // eax
  int v13; // edx
  int v14; // edx
  int v15; // edx
  __int16 v16; // cx
  __int16 v17; // dx
  int v18; // edx

  if ( a2 <= 12 )
  {
    if ( a2 == 12 )
    {
      if ( !*((_DWORD *)a3 + 2) )
        return (unsigned int)-1073741789;
      v16 = -17;
      v17 = 16 * (*(_BYTE *)*a3 & 1);
    }
    else
    {
      v13 = a2 - 7;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v18 = v15 - 1;
            if ( v18 )
            {
              if ( v18 != 1 )
                return (unsigned int)-1073741637;
              if ( !*((_DWORD *)a3 + 2) )
                return (unsigned int)-1073741789;
              v16 = -33;
              v17 = 32 * (*(_BYTE *)*a3 & 1);
            }
            else
            {
              if ( !*((_DWORD *)a3 + 2) )
                return (unsigned int)-1073741789;
              v16 = -9;
              v17 = 8 * (*(_BYTE *)*a3 & 1);
            }
          }
          else
          {
            if ( !*((_DWORD *)a3 + 2) )
              return (unsigned int)-1073741789;
            v16 = -3;
            v17 = 2 * (*(_BYTE *)*a3 & 1);
          }
        }
        else
        {
          if ( !*((_DWORD *)a3 + 2) )
            return (unsigned int)-1073741789;
          v16 = -5;
          v17 = 4 * (*(_BYTE *)*a3 & 1);
        }
      }
      else
      {
        if ( !*((_DWORD *)a3 + 2) )
          return (unsigned int)-1073741789;
        v17 = *(_BYTE *)*a3 & 1;
        v16 = -2;
      }
    }
LABEL_23:
    *((_WORD *)SpinLock + 276) = v16 & SpinLock[69] | v17;
    return (unsigned int)TcpUpdateTcbEstats((__int64)SpinLock);
  }
  v4 = a2 - 13;
  if ( !v4 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v16 = -1025;
    v17 = (*(_BYTE *)*a3 & 1) << 10;
    goto LABEL_23;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = (unsigned int)(v5 - 1);
    if ( !(_DWORD)v6 )
    {
      if ( *((_DWORD *)a3 + 2) )
      {
        v7 = 0;
        if ( *(_BYTE *)*a3 )
        {
          started = TcpTcbStartFineRttEstimation(SpinLock);
          goto LABEL_14;
        }
        if ( (SpinLock[69] & 0x40) != 0 )
          TcpTcbStopFineRttEstimation();
        return v7;
      }
      return (unsigned int)-1073741789;
    }
    if ( (_DWORD)v6 == 1 )
    {
      LOBYTE(v6) = 2;
      if ( (unsigned int)OlmNotifyTerminate(SpinLock, v6) )
      {
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      else if ( (SpinLock[15] & 2) == 0 && (unsigned __int8)TcpShutdownTcb(SpinLock) == 1 )
      {
        TcpDereferenceTcb(SpinLock);
      }
      return 0;
    }
    return (unsigned int)-1073741637;
  }
  if ( *((_DWORD *)a3 + 2) < 8u )
    return (unsigned int)-1073741789;
  v9 = *a3;
  v7 = 0;
  v10 = **a3;
  if ( v10 == 1 )
  {
    if ( !(unsigned __int8)TcpBwStartOutboundEstimation(SpinLock, 0LL) )
      v7 = -1073741823;
  }
  else if ( !v10 && *((char *)SpinLock + 552) < 0 )
  {
    TcpBwStopOutboundEstimation(SpinLock, 0LL);
  }
  v11 = v9[1];
  if ( v11 == 1 )
  {
    started = TcpBwStartInboundEstimation(SpinLock, 0LL);
LABEL_14:
    if ( !started )
      return (unsigned int)-1073741823;
    return v7;
  }
  if ( !v11 && (*((_BYTE *)SpinLock + 553) & 1) != 0 )
    TcpBwStopInboundEstimation(SpinLock, 0LL);
  return v7;
}

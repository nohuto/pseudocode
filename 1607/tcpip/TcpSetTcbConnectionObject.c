/*
 * XREFs of TcpSetTcbConnectionObject @ 0x1C0057CF0
 * Callers:
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     TcpBwStartInboundEstimation @ 0x1C005D458 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C005D4C8 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C00DC (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C0EDC (TcpBwStopOutboundEstimation.c)
 *     OlmNotifyTerminate @ 0x1C00C2AFC (OlmNotifyTerminate.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0128C30 (TcpTcbStopFineRttEstimation.c)
 */

__int64 __fastcall TcpSetTcbConnectionObject(char *SpinLock, int a2, int **a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int16 v8; // cx
  __int16 v9; // dx
  int v10; // edx
  int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // ebx
  int *v14; // rsi
  int v15; // eax
  int v16; // eax

  if ( a2 <= 12 )
  {
    if ( a2 == 12 )
    {
      if ( *((_DWORD *)a3 + 2) )
      {
        v8 = -17;
        v9 = 16 * (*(_BYTE *)*a3 & 1);
        goto LABEL_52;
      }
    }
    else
    {
      v4 = a2 - 7;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 1;
            if ( !v7 )
            {
              if ( *((_DWORD *)a3 + 2) )
              {
                v8 = -9;
                v9 = 8 * (*(_BYTE *)*a3 & 1);
                goto LABEL_52;
              }
              return (unsigned int)-1073741789;
            }
            if ( v7 == 1 )
            {
              if ( *((_DWORD *)a3 + 2) )
              {
                v8 = -33;
                v9 = 32 * (*(_BYTE *)*a3 & 1);
LABEL_52:
                *((_WORD *)SpinLock + 280) = v8 & *((_WORD *)SpinLock + 280) | v9;
                return (unsigned int)TcpUpdateTcbEstats(SpinLock);
              }
              return (unsigned int)-1073741789;
            }
            return (unsigned int)-1073741637;
          }
          if ( *((_DWORD *)a3 + 2) )
          {
            v8 = -3;
            v9 = 2 * (*(_BYTE *)*a3 & 1);
            goto LABEL_52;
          }
        }
        else if ( *((_DWORD *)a3 + 2) )
        {
          v8 = -5;
          v9 = 4 * (*(_BYTE *)*a3 & 1);
          goto LABEL_52;
        }
      }
      else if ( *((_DWORD *)a3 + 2) )
      {
        v9 = *(_BYTE *)*a3 & 1;
        v8 = -2;
        goto LABEL_52;
      }
    }
    return (unsigned int)-1073741789;
  }
  v10 = a2 - 13;
  if ( !v10 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v8 = -1025;
      v9 = (*(_BYTE *)*a3 & 1) << 10;
      goto LABEL_52;
    }
    return (unsigned int)-1073741789;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( *((_DWORD *)a3 + 2) < 8u )
      return (unsigned int)-1073741789;
    v14 = *a3;
    v13 = 0;
    v15 = **a3;
    if ( v15 == 1 )
    {
      if ( !(unsigned __int8)TcpBwStartOutboundEstimation(SpinLock, 0LL) )
        v13 = -1073741823;
    }
    else if ( !v15 && SpinLock[560] < 0 )
    {
      TcpBwStopOutboundEstimation(SpinLock, 0LL);
    }
    v16 = v14[1];
    if ( v16 != 1 )
    {
      if ( !v16 && (SpinLock[561] & 1) != 0 )
        TcpBwStopInboundEstimation(SpinLock, 0LL);
      return v13;
    }
    if ( (unsigned __int8)TcpBwStartInboundEstimation(SpinLock, 0LL) )
      return v13;
    return (unsigned int)-1073741823;
  }
  v12 = (unsigned int)(v11 - 1);
  if ( !(_DWORD)v12 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v13 = 0;
    if ( !*(_BYTE *)*a3 )
    {
      if ( (SpinLock[560] & 0x40) != 0 )
        TcpTcbStopFineRttEstimation(SpinLock);
      return v13;
    }
    *((_WORD *)SpinLock + 280) |= 0x40u;
    if ( (int)TcpUpdateTcbEstats(SpinLock) >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(*((_QWORD *)SpinLock + 83) + 48LL));
      return v13;
    }
    return (unsigned int)-1073741823;
  }
  if ( (_DWORD)v12 != 1 )
    return (unsigned int)-1073741637;
  LOBYTE(v12) = 2;
  if ( (unsigned int)OlmNotifyTerminate(SpinLock, v12) )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else if ( (SpinLock[120] & 2) == 0 )
  {
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
  }
  return 0;
}

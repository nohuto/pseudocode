/*
 * XREFs of TcpSetTcbConnectionObject @ 0x1C004E148
 * Callers:
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpBwStartInboundEstimation @ 0x1C004E3A4 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C004E418 (TcpBwStartOutboundEstimation.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     OlmNotifyTerminate @ 0x1C0079550 (OlmNotifyTerminate.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0128118 (TcpTcbStopFineRttEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C0128344 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C01283E8 (TcpBwStopOutboundEstimation.c)
 */

__int64 __fastcall TcpSetTcbConnectionObject(_WORD *SpinLock, int a2, int **a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // rdx
  char v12; // si
  unsigned int v13; // ebx
  int *v15; // r14
  int v16; // eax
  int v17; // eax
  __int16 v18; // cx
  __int16 v19; // dx

  v4 = a2 - 7;
  if ( !v4 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v19 = *(_BYTE *)*a3 & 1;
    v18 = -2;
    goto LABEL_24;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v18 = -5;
    v19 = 4 * (*(_BYTE *)*a3 & 1);
    goto LABEL_24;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v18 = -3;
    v19 = 2 * (*(_BYTE *)*a3 & 1);
LABEL_24:
    SpinLock[292] = v18 & SpinLock[292] | v19;
    return (unsigned int)TcpUpdateTcbEstats((__int64)SpinLock);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v18 = -9;
    v19 = 8 * (*(_BYTE *)*a3 & 1);
    goto LABEL_24;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v18 = -33;
    v19 = 32 * (*(_BYTE *)*a3 & 1);
    goto LABEL_24;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v18 = -17;
    v19 = 16 * (*(_BYTE *)*a3 & 1);
    goto LABEL_24;
  }
  v10 = v9 - 2;
  if ( v10 )
  {
    v11 = (unsigned int)(v10 - 1);
    if ( !(_DWORD)v11 )
    {
      if ( *((_DWORD *)a3 + 2) )
      {
        v12 = 0;
        v13 = 0;
        if ( *(_BYTE *)*a3 )
        {
          SpinLock[292] |= 0x40u;
          if ( (int)TcpUpdateTcbEstats((__int64)SpinLock) >= 0 )
          {
            _InterlockedIncrement(*(volatile signed __int32 **)(*((_QWORD *)SpinLock + 86) + 48LL));
            v12 = 1;
          }
          return v12 == 0 ? 0xC0000001 : 0;
        }
        else if ( (SpinLock[292] & 0x40) != 0 )
        {
          TcpTcbStopFineRttEstimation();
        }
        return v13;
      }
      return (unsigned int)-1073741789;
    }
    if ( (_DWORD)v11 == 1 )
    {
      LOBYTE(v11) = 2;
      if ( (unsigned int)OlmNotifyTerminate(SpinLock, v11) )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      else if ( (SpinLock[60] & 2) == 0 )
      {
        TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      }
      return 0;
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    if ( *((_DWORD *)a3 + 2) < 8u )
      return (unsigned int)-1073741789;
    v15 = *a3;
    v13 = 0;
    v16 = **a3;
    if ( v16 == 1 )
    {
      if ( !(unsigned __int8)TcpBwStartOutboundEstimation(SpinLock, 0LL) )
        v13 = -1073741823;
    }
    else if ( !v16 && *((char *)SpinLock + 584) < 0 )
    {
      TcpBwStopOutboundEstimation(SpinLock, 0LL);
    }
    v17 = v15[1];
    if ( v17 == 1 )
    {
      if ( !(unsigned __int8)TcpBwStartInboundEstimation(SpinLock, 0LL) )
        return (unsigned int)-1073741823;
    }
    else if ( !v17 && (SpinLock[292] & 0x100) != 0 )
    {
      TcpBwStopInboundEstimation(SpinLock, 0LL);
    }
  }
  return v13;
}

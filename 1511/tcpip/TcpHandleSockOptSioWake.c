/*
 * XREFs of TcpHandleSockOptSioWake @ 0x1C0124240
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0020FD4 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00ABBC4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall TcpHandleSockOptSioWake(_BYTE *SpinLock, int *a2, unsigned __int64 a3, KIRQL *a4)
{
  bool v7; // bp
  int v8; // ebx
  int v9; // r8d
  unsigned __int8 v10; // dl
  int v11; // eax
  KSPIN_LOCK v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  _DWORD v16[56]; // [rsp+40h] [rbp-128h] BYREF

  v7 = 0;
  if ( a3 < 4 )
  {
    v8 = -1073741306;
    goto LABEL_24;
  }
  v9 = *a2;
  v10 = SpinLock[180];
  if ( ((v10 >> 4) & 1) == (v9 == 1) )
    goto LABEL_4;
  if ( v9 == 1 )
  {
    if ( (v10 & 8) != 0 || (char)SpinLock[177] < 0 )
      goto LABEL_12;
    v11 = *((_DWORD *)SpinLock + 3);
    if ( (v11 & 1) == 0 )
    {
LABEL_4:
      v8 = 0;
      goto LABEL_22;
    }
    if ( !*((_QWORD *)SpinLock + 11) )
    {
      v8 = -1073741255;
      goto LABEL_24;
    }
    if ( (v11 & 4) == 0 )
    {
LABEL_12:
      v8 = -1073741637;
      goto LABEL_24;
    }
    v7 = 1;
LABEL_15:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
    v12 = *((_QWORD *)SpinLock + 11);
    LOWORD(v16[0]) = 0;
    v13 = *(_QWORD *)(v12 + 8);
    memset(&v16[1], 0, 0xD4uLL);
    v14 = *((_QWORD *)SpinLock + 3);
    if ( *a2 == 1 )
    {
      LOWORD(v16[9]) = *((_WORD *)SpinLock + 53);
      v16[50] = 3;
      v16[10] = 6;
      v8 = InetSetInterfacePropertyAf(v14, v13, 0, 18, 0, (__int64)v16, 216);
      *((_DWORD *)SpinLock + 66) = v16[52];
      if ( v8 >= 0 )
      {
        RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 53), 8));
        goto LABEL_21;
      }
    }
    else
    {
      v16[52] = *((_DWORD *)SpinLock + 66);
      v8 = InetSetInterfacePropertyAf(v14, v13, 0, 19, 0, (__int64)v16, 216);
      if ( v8 >= 0 )
      {
        RtlClearBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 53), 8));
        goto LABEL_21;
      }
    }
    v8 = -1073741637;
LABEL_21:
    *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( v8 < 0 )
      goto LABEL_24;
    goto LABEL_22;
  }
  v8 = 0;
  v7 = (v10 & 0x20) != 0;
  if ( (v10 & 0x20) != 0 )
    goto LABEL_15;
LABEL_22:
  SpinLock[180] ^= (SpinLock[180] ^ (16 * (*a2 == 1))) & 0x10;
  if ( v7 )
    SpinLock[180] ^= (SpinLock[180] ^ (2 * SpinLock[180])) & 0x20;
LABEL_24:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
  return (unsigned int)v8;
}

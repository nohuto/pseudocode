/*
 * XREFs of TcpHandleSockOptSioWake @ 0x1C012FD54
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C000F5E4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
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
  char v15; // cl
  _DWORD v17[56]; // [rsp+40h] [rbp-118h] BYREF

  v7 = 0;
  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v9 = *a2;
  v10 = SpinLock[181];
  if ( ((v10 >> 4) & 1) == (v9 == 1) )
    goto LABEL_4;
  if ( v9 == 1 )
  {
    if ( (v10 & 8) != 0 || (char)SpinLock[178] < 0 )
      return (unsigned int)-1073741637;
    v11 = *((_DWORD *)SpinLock + 3);
    if ( (v11 & 1) == 0 )
    {
LABEL_4:
      v8 = 0;
      goto LABEL_22;
    }
    if ( !*((_QWORD *)SpinLock + 11) )
      return (unsigned int)-1073741255;
    if ( (v11 & 4) == 0 )
      return (unsigned int)-1073741637;
    v7 = 1;
LABEL_15:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
    v12 = *((_QWORD *)SpinLock + 11);
    LOWORD(v17[0]) = 0;
    v13 = *(_QWORD *)(v12 + 8);
    memset(&v17[1], 0, 0xD4uLL);
    v14 = *((_QWORD *)SpinLock + 3);
    if ( *a2 == 1 )
    {
      LOWORD(v17[9]) = *((_WORD *)SpinLock + 53);
      v17[50] = 3;
      v17[10] = 6;
      v8 = InetSetInterfacePropertyAf(v14, v13, 0, 18, 0, (__int64)v17, 216);
      *((_DWORD *)SpinLock + 66) = v17[52];
      if ( v8 >= 0 )
      {
        RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 53), 8));
        goto LABEL_21;
      }
    }
    else
    {
      v17[52] = *((_DWORD *)SpinLock + 66);
      v8 = InetSetInterfacePropertyAf(v14, v13, 0, 19, 0, (__int64)v17, 216);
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
      return (unsigned int)v8;
    goto LABEL_22;
  }
  v8 = 0;
  v7 = (v10 & 0x20) != 0;
  if ( (v10 & 0x20) != 0 )
    goto LABEL_15;
LABEL_22:
  v15 = SpinLock[181] & 0xEF | (*a2 != 1 ? 0 : 0x10);
  SpinLock[181] = v15;
  if ( v7 )
    SpinLock[181] = v15 ^ (v15 ^ (2 * v15)) & 0x20;
  return (unsigned int)v8;
}

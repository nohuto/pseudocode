/*
 * XREFs of UdpHandleSockOptSioWake @ 0x1C01350A4
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C000A184 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C0081F58 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall UdpHandleSockOptSioWake(
        _DWORD *SpinLock,
        int *a2,
        unsigned __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  bool v7; // bp
  int v8; // ebx
  int v9; // r8d
  unsigned int v10; // edx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // edx
  _DWORD v16[56]; // [rsp+40h] [rbp-1F8h] BYREF
  _DWORD v17[56]; // [rsp+120h] [rbp-118h] BYREF

  v7 = 0;
  if ( a3 < 4 )
  {
    v8 = -1073741306;
    goto LABEL_25;
  }
  v9 = *a2;
  v10 = SpinLock[5];
  if ( ((v10 >> 17) & 1) == (v9 == 1) )
    goto LABEL_4;
  if ( v9 == 1 )
  {
    if ( (v10 & 0x100) != 0 )
      goto LABEL_7;
    if ( (v10 & 1) == 0 )
    {
LABEL_4:
      v8 = 0;
      goto LABEL_23;
    }
    if ( !*((_QWORD *)SpinLock + 12) )
    {
      v8 = -1073741255;
      goto LABEL_25;
    }
    if ( (v10 & 2) == 0 )
    {
LABEL_7:
      v8 = -1073741637;
      goto LABEL_25;
    }
    v7 = 1;
LABEL_14:
    KeReleaseInStackQueuedSpinLock(a4);
    v11 = *(_QWORD *)(*((_QWORD *)SpinLock + 12) + 8LL);
    if ( *a2 == 1 )
    {
      LOWORD(v16[0]) = 0;
      memset(&v16[1], 0, 0xD4uLL);
      v12 = *((_QWORD *)SpinLock + 4);
      LOWORD(v16[9]) = *((_WORD *)SpinLock + 60);
      v16[50] = 3;
      v16[10] = 17;
      v8 = InetSetInterfacePropertyAf(v12, v11, 0, 18, 0, (__int64)v16, 216);
      SpinLock[79] = v16[52];
      if ( v8 >= 0 )
      {
        RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 60), 8));
LABEL_20:
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, a4);
        while ( SpinLock[2] )
          ;
        if ( v8 < 0 )
          goto LABEL_25;
        goto LABEL_23;
      }
    }
    else
    {
      LOWORD(v17[0]) = 0;
      memset(&v17[1], 0, 0xD4uLL);
      v13 = *((_QWORD *)SpinLock + 4);
      v17[52] = SpinLock[79];
      v8 = InetSetInterfacePropertyAf(v13, v11, 0, 19, 0, (__int64)v17, 216);
      if ( v8 >= 0 )
      {
        RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 60), 8));
        goto LABEL_20;
      }
    }
    v8 = -1073741637;
    goto LABEL_20;
  }
  v8 = 0;
  v7 = (v10 & 0x40000) != 0;
  if ( (v10 & 0x40000) != 0 )
    goto LABEL_14;
LABEL_23:
  v14 = SpinLock[5] & 0xFFFDFFFF | ((*a2 == 1) << 17);
  SpinLock[5] = v14;
  if ( v7 )
    SpinLock[5] = v14 ^ (v14 ^ (2 * v14)) & 0x40000;
LABEL_25:
  KeReleaseInStackQueuedSpinLock(a4);
  return (unsigned int)v8;
}

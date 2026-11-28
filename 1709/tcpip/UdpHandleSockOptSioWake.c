/*
 * XREFs of UdpHandleSockOptSioWake @ 0x1C00A147C
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C00739D4 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C000F5E4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall UdpHandleSockOptSioWake(
        _DWORD *SpinLock,
        int *a2,
        unsigned __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  bool v7; // bp
  int v8; // r8d
  unsigned int v9; // edx
  int v10; // ebx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // edx
  _DWORD v16[56]; // [rsp+40h] [rbp-1F8h] BYREF
  _DWORD v17[56]; // [rsp+120h] [rbp-118h] BYREF

  v7 = 0;
  if ( a3 < 4 )
  {
    v10 = -1073741306;
    goto LABEL_6;
  }
  v8 = *a2;
  v9 = SpinLock[5];
  if ( ((v9 >> 17) & 1) == (v8 == 1) )
  {
LABEL_8:
    v10 = 0;
    goto LABEL_24;
  }
  if ( v8 == 1 )
  {
    if ( (v9 & 0x100) != 0 )
    {
LABEL_5:
      v10 = -1073741637;
      goto LABEL_6;
    }
    if ( (v9 & 1) != 0 )
    {
      if ( !*((_QWORD *)SpinLock + 12) )
      {
        v10 = -1073741255;
        goto LABEL_6;
      }
      if ( (v9 & 2) == 0 )
        goto LABEL_5;
      v7 = 1;
LABEL_15:
      KeReleaseInStackQueuedSpinLock(a4);
      v12 = *(_QWORD *)(*((_QWORD *)SpinLock + 12) + 8LL);
      if ( *a2 == 1 )
      {
        LOWORD(v16[0]) = 0;
        memset(&v16[1], 0, 0xD4uLL);
        v13 = *((_QWORD *)SpinLock + 4);
        LOWORD(v16[9]) = *((_WORD *)SpinLock + 60);
        v16[50] = 3;
        v16[10] = 17;
        v10 = InetSetInterfacePropertyAf(v13, v12, 0, 18, 0, (__int64)v16, 216);
        SpinLock[79] = v16[52];
        if ( v10 >= 0 )
        {
          RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 60), 8));
LABEL_21:
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, a4);
          while ( SpinLock[2] )
            ;
          if ( v10 < 0 )
            goto LABEL_6;
          goto LABEL_24;
        }
      }
      else
      {
        LOWORD(v17[0]) = 0;
        memset(&v17[1], 0, 0xD4uLL);
        v14 = *((_QWORD *)SpinLock + 4);
        v17[52] = SpinLock[79];
        v10 = InetSetInterfacePropertyAf(v14, v12, 0, 19, 0, (__int64)v17, 216);
        if ( v10 >= 0 )
        {
          RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 60), 8));
          goto LABEL_21;
        }
      }
      v10 = -1073741637;
      goto LABEL_21;
    }
    goto LABEL_8;
  }
  v10 = 0;
  v7 = (v9 & 0x40000) != 0;
  if ( (v9 & 0x40000) != 0 )
    goto LABEL_15;
LABEL_24:
  v15 = SpinLock[5] & 0xFFFDFFFF | ((*a2 == 1) << 17);
  SpinLock[5] = v15;
  if ( v7 )
    SpinLock[5] = v15 ^ (v15 ^ (2 * v15)) & 0x40000;
LABEL_6:
  KeReleaseInStackQueuedSpinLock(a4);
  return (unsigned int)v10;
}

/*
 * XREFs of UdpHandleSockOptSioWake @ 0x1C0136B50
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0062DA4 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     InetSetInterfacePropertyAf @ 0x1C0091424 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall UdpHandleSockOptSioWake(__int64 a1, int *a2, unsigned __int64 a3, struct _KLOCK_QUEUE_HANDLE *a4)
{
  bool v7; // bp
  int v8; // ebx
  int v9; // r8d
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  _DWORD v15[56]; // [rsp+40h] [rbp-128h] BYREF

  v7 = 0;
  if ( a3 < 4 )
  {
    v8 = -1073741306;
    goto LABEL_23;
  }
  v9 = *a2;
  v10 = *(_DWORD *)(a1 + 20);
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
      goto LABEL_21;
    }
    if ( !*(_QWORD *)(a1 + 96) )
    {
      v8 = -1073741255;
      goto LABEL_23;
    }
    if ( (v10 & 2) == 0 )
    {
LABEL_7:
      v8 = -1073741637;
      goto LABEL_23;
    }
    v7 = 1;
LABEL_14:
    KeReleaseInStackQueuedSpinLock(a4);
    v11 = *(_QWORD *)(a1 + 96);
    LOWORD(v15[0]) = 0;
    v12 = *(_QWORD *)(v11 + 8);
    memset(&v15[1], 0, 0xD4uLL);
    v13 = *(_QWORD *)(a1 + 32);
    if ( *a2 == 1 )
    {
      LOWORD(v15[9]) = *(_WORD *)(a1 + 120);
      v15[50] = 3;
      v15[10] = 17;
      v8 = InetSetInterfacePropertyAf(v13, v12, 0, 18, 0, (__int64)v15, 216);
      *(_DWORD *)(a1 + 308) = v15[52];
      if ( v8 >= 0 )
      {
        RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 120), 8));
        goto LABEL_20;
      }
    }
    else
    {
      v15[52] = *(_DWORD *)(a1 + 308);
      v8 = InetSetInterfacePropertyAf(v13, v12, 0, 19, 0, (__int64)v15, 216);
      if ( v8 >= 0 )
      {
        RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 120), 8));
        goto LABEL_20;
      }
    }
    v8 = -1073741637;
LABEL_20:
    RtlAcquireWriteLock(a1, a4);
    if ( v8 < 0 )
      goto LABEL_23;
    goto LABEL_21;
  }
  v8 = 0;
  v7 = (v10 & 0x40000) != 0;
  if ( (v10 & 0x40000) != 0 )
    goto LABEL_14;
LABEL_21:
  *(_DWORD *)(a1 + 20) ^= (*(_DWORD *)(a1 + 20) ^ ((*a2 == 1) << 17)) & 0x20000;
  if ( v7 )
    *(_DWORD *)(a1 + 20) ^= (*(_DWORD *)(a1 + 20) ^ (2 * *(_DWORD *)(a1 + 20))) & 0x40000;
LABEL_23:
  KeReleaseInStackQueuedSpinLock(a4);
  return (unsigned int)v8;
}

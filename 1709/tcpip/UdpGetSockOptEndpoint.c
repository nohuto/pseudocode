/*
 * XREFs of UdpGetSockOptEndpoint @ 0x1C009B04C
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0073910 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetGetSockOptSs @ 0x1C009CB00 (InetGetSockOptSs.c)
 *     InetQueryPathInfoAf @ 0x1C00A93E8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall UdpGetSockOptEndpoint(
        volatile signed __int32 *SpinLock,
        int a2,
        int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        __int64 *a6)
{
  KIRQL v10; // r13
  __int64 v11; // rbp
  unsigned __int16 v12; // si
  _DWORD *v13; // rax
  int PathInfoAf; // ebx
  int v16; // eax
  KSPIN_LOCK v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // ecx
  int v21; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-F8h] BYREF
  _QWORD v23[18]; // [rsp+70h] [rbp-D8h] BYREF

  v10 = KfRaiseIrql(2u);
  v11 = 1LL;
  _InterlockedAdd(SpinLock + 2, 1u);
  v12 = 0;
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a2 == 17 )
  {
    if ( a3 != 1 )
    {
      PathInfoAf = -1073741811;
      goto LABEL_18;
    }
    if ( !a5 )
      goto LABEL_19;
    v16 = *((_DWORD *)SpinLock + 5) >> 6;
    goto LABEL_40;
  }
  if ( a2 == 41 )
  {
    if ( a3 != 27 )
    {
      if ( a3 == 72 )
        goto LABEL_31;
      goto LABEL_55;
    }
    if ( !a5 )
      goto LABEL_19;
    v16 = *((_DWORD *)SpinLock + 5) >> 4;
LABEL_40:
    *a4 = v16 & 1;
LABEL_16:
    *a6 = v11;
LABEL_17:
    PathInfoAf = 0;
    goto LABEL_18;
  }
  if ( !a2 && a3 == 73 )
  {
LABEL_31:
    if ( a5 >= 4 )
    {
      if ( (SpinLock[5] & 0x800) != 0 && (v17 = *((_QWORD *)SpinLock + 30)) != 0 )
      {
        memset(v23, 0, 0x88uLL);
        PathInfoAf = InetQueryPathInfoAf(
                       *((_QWORD *)SpinLock + 4),
                       v17,
                       0,
                       *((_QWORD *)SpinLock + 8),
                       (__int64)v23,
                       0LL);
        if ( PathInfoAf >= 0 )
        {
          *(_DWORD *)a4 = v23[3];
          v18 = v23[14];
          *a6 = 4LL;
          if ( v18 )
            (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 4) + 48LL) + 160LL))();
        }
      }
      else
      {
        PathInfoAf = -1073741504;
      }
      goto LABEL_18;
    }
LABEL_19:
    PathInfoAf = -1073741306;
    goto LABEL_18;
  }
  if ( a2 != 0xFFFF )
    goto LABEL_55;
  if ( a3 == 32 )
  {
    if ( !a5 )
      goto LABEL_19;
    v16 = *((_DWORD *)SpinLock + 5) >> 7;
    goto LABEL_40;
  }
  v11 = 4LL;
  switch ( a3 )
  {
    case 4:
      if ( !a5 )
        goto LABEL_19;
      v19 = *((_DWORD *)SpinLock + 5) >> 8;
      goto LABEL_49;
    case -5:
      if ( !a5 )
        goto LABEL_19;
      v19 = *((_DWORD *)SpinLock + 5) >> 9;
      goto LABEL_49;
    case 16:
      if ( !a5 )
        goto LABEL_19;
      v19 = *((_DWORD *)SpinLock + 5) >> 12;
      goto LABEL_49;
    case 12293:
      if ( !a5 )
        goto LABEL_19;
      v19 = *((_DWORD *)SpinLock + 5) >> 10;
LABEL_49:
      *a4 = v19 & 1;
      *a6 = 1LL;
      goto LABEL_17;
    case 12292:
      if ( a5 < 4 )
        goto LABEL_19;
      v13 = (_DWORD *)*((_QWORD *)SpinLock + 9);
      if ( v13 )
        *(_DWORD *)a4 = *v13;
      else
        *(_DWORD *)a4 = 0;
      goto LABEL_16;
    case 8195:
      if ( a5 < 4 )
        goto LABEL_19;
      v20 = 65507;
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) == 23 )
        v20 = 65527;
      *(_DWORD *)a4 = v20;
      goto LABEL_16;
  }
LABEL_55:
  v21 = *((_DWORD *)SpinLock + 5);
  if ( (v21 & 1) != 0 )
  {
    v12 = *((_WORD *)SpinLock + 62);
  }
  else if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) != 23 || (v21 & 0x10) != 0 )
  {
    v12 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
  }
  PathInfoAf = InetGetSockOptSs(
                 (int)SpinLock + 184,
                 *((_QWORD *)SpinLock + 4),
                 (unsigned int)&UdpInetTransport,
                 v12,
                 (SpinLock[5] & 0x20) != 0,
                 a2,
                 a3,
                 (__int64)a4,
                 a5,
                 (__int64)a6);
LABEL_18:
  _InterlockedDecrement(SpinLock + 2);
  KeLowerIrql(v10);
  return (unsigned int)PathInfoAf;
}

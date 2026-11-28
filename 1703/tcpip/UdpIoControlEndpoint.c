/*
 * XREFs of UdpIoControlEndpoint @ 0x1C000A7E4
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C000A0C0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00565C4 (IN6ADDR_SETV4MAPPED.c)
 *     AleInspectBindRequest @ 0x1C0075F48 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C0076050 (AleInspectConnectRequest.c)
 *     UdpSetDestinationEndpoint @ 0x1C0097DD8 (UdpSetDestinationEndpoint.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C00A3EC4 (InetValidateIoctlRequestAsAddress.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     UdpQuerySecurityEndpoint @ 0x1C01355A0 (UdpQuerySecurityEndpoint.c)
 *     UdpSetSecurityEndpoint @ 0x1C0135B84 (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  int v2; // eax
  int v5; // r12d
  KIRQL v6; // r13
  int v7; // ecx
  KSPIN_LOCK v8; // r8
  unsigned __int16 v9; // r9
  UCHAR v10; // dl
  KSPIN_LOCK v11; // rax
  KSPIN_LOCK v12; // rax
  __int128 *v13; // r11
  unsigned int v14; // eax
  bool v15; // cl
  unsigned __int16 v16; // r8
  __int64 v17; // r10
  unsigned __int16 v18; // cx
  UCHAR v19; // cl
  int v20; // ebx
  KSPIN_LOCK v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // r9
  __int16 *v25; // rax
  __int16 v26; // dx
  unsigned __int64 v27; // r13
  UCHAR v28; // dl
  __int64 v29; // rcx
  __int128 *v30; // rbx
  __int64 v31; // r13
  __int64 v32; // rax
  _QWORD *v33; // rsi
  __int128 v34; // xmm0
  _QWORD *v35; // r14
  __int64 v36; // rbx
  int v37; // eax
  int v38; // r8d
  _WORD *v39; // rcx
  __int128 v40; // xmm0
  __int128 *v41; // rdx
  __int64 v42; // rax
  size_t v43; // r13
  unsigned __int64 v44; // rdx
  KSPIN_LOCK v45; // rax
  unsigned __int16 v46; // r9
  __int16 *v47; // rax
  __int16 v48; // r8
  unsigned __int64 v49; // rax
  UCHAR v50; // cl
  __int16 *v51; // rdx
  KSPIN_LOCK v52; // r8
  KSPIN_LOCK *v53; // r13
  __int16 v54; // dx
  _QWORD *PoolWithTag; // rax
  _QWORD *v56; // r12
  SIZE_T v57; // rdx
  PVOID v58; // rax
  void *v59; // rcx
  char v60; // al
  _BYTE *v61; // r9
  __int64 v63; // rcx
  __int64 v64; // r9
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // r8
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v69; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v70; // [rsp+62h] [rbp-9Eh]
  char v71; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v72; // [rsp+68h] [rbp-98h]
  __int64 v73; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+90h] [rbp-70h] BYREF
  __int128 v76; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v77[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Src[128]; // [rsp+140h] [rbp+40h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    if ( v2 == 16 )
    {
      v5 = 2;
      v6 = KfRaiseIrql(2u);
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
      if ( !KeTestSpinLock(SpinLock) )
      {
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &v75);
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
      }
      v7 = *((_DWORD *)SpinLock + 5);
      if ( (v7 & 1) != 0 )
      {
        v8 = SpinLock[4];
        v9 = *(_WORD *)(v8 + 24);
        if ( v9 >= 0x23u )
          v10 = 0;
        else
          v10 = sockaddr_size[v9];
        if ( a2[7] < (unsigned __int64)v10 )
        {
          v20 = -1073741789;
        }
        else
        {
          v11 = SpinLock[12];
          if ( v11 )
          {
            v42 = *(_QWORD *)(v11 + 16);
            v15 = (*((_DWORD *)SpinLock + 5) & 0x20) != 0;
            v13 = *(__int128 **)v42;
            v14 = *(_DWORD *)(v42 + 8);
          }
          else
          {
            v12 = SpinLock[30];
            if ( v12 )
            {
              v63 = *(_QWORD *)(*(_QWORD *)v12 + 16LL);
              v13 = *(__int128 **)v63;
              v14 = *(_DWORD *)(v63 + 8);
              v15 = v8 != SpinLock[33];
            }
            else
            {
              v13 = (__int128 *)&in6addr_any;
              if ( v9 != 23 )
                v13 = (__int128 *)&in4addr_any;
              v14 = 0;
              v15 = (v7 & 0x20) != 0;
            }
          }
          v16 = *((_WORD *)SpinLock + 60);
          v17 = a2[6];
          if ( v9 == 23 )
          {
            if ( v15 )
            {
              IN6ADDR_SETV4MAPPED(a2[6], v13, v14, v16);
            }
            else
            {
              *(_WORD *)v17 = 23;
              v39 = (_WORD *)(v17 + 8);
              *(_WORD *)(v17 + 2) = v16;
              *(_DWORD *)(v17 + 4) = 0;
              v40 = *v13;
              *(_DWORD *)(v17 + 24) = v14;
              *(_OWORD *)(v17 + 8) = v40;
              if ( *(_BYTE *)(v17 + 8) == 0xFF )
              {
                v5 = *(_BYTE *)(v17 + 9) & 0xF;
              }
              else
              {
                v41 = (__int128 *)(v17 + 8);
                if ( ((unsigned __int8)v39 & 1) != 0 )
                {
                  v76 = v40;
                  v41 = &v76;
                }
                if ( (*(_BYTE *)v41 != 0xFE || (*((_BYTE *)v41 + 1) & 0xC0) != 0x80)
                  && (*(_WORD *)v41
                   || *((_WORD *)v41 + 1)
                   || *((_WORD *)v41 + 2)
                   || *((_WORD *)v41 + 3)
                   || *((_WORD *)v41 + 4)
                   || *((_WORD *)v41 + 5)
                   || *((_WORD *)v41 + 6)
                   || *((_WORD *)v41 + 7) != 256) )
                {
                  if ( *(_BYTE *)v41 != 0xFE || (v5 = 5, (*((_BYTE *)v41 + 1) & 0xC0) != 0xC0) )
                    v5 = 14;
                }
              }
              if ( !*v39
                && !*(_WORD *)(v17 + 10)
                && !*(_WORD *)(v17 + 12)
                && !*(_WORD *)(v17 + 14)
                && !*(_WORD *)(v17 + 16)
                && !*(_WORD *)(v17 + 18)
                && !*(_WORD *)(v17 + 20)
                && *(_WORD *)(v17 + 22) == 256
                || v5 == 14 )
              {
                *(_DWORD *)(v17 + 24) = 0;
              }
              if ( *(_DWORD *)(v17 + 24) >> 28 == v5 )
                *(_DWORD *)(v17 + 24) &= 0xFFFFFFFu;
            }
          }
          else
          {
            *(_DWORD *)(v17 + 4) = *(_DWORD *)v13;
            *(_WORD *)v17 = 2;
            *(_WORD *)(v17 + 2) = v16;
            *(_QWORD *)(v17 + 8) = 0LL;
          }
          v18 = *(_WORD *)(SpinLock[4] + 24);
          if ( v18 >= 0x23u )
            v19 = 0;
          else
            v19 = sockaddr_size[v18];
          v20 = 0;
          a2[9] = v19;
        }
      }
      else
      {
        v20 = -1073741255;
      }
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v6);
      return (unsigned int)v20;
    }
    if ( v2 == 24 )
    {
      if ( a2[5] >= 8uLL )
      {
        v66 = a2[4];
        v67 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, v67, v66);
      }
      return (unsigned int)-1073741306;
    }
    v43 = 28LL;
    if ( v2 != 28 )
    {
      if ( v2 != 32 )
      {
        if ( v2 != 40 )
          return (unsigned int)-1073741822;
        v20 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(SpinLock[4] + 24), a2, 1LL);
        if ( v20 < 0 )
          return (unsigned int)v20;
        v61 = (_BYTE *)a2[4];
        a2[9] = 0LL;
        LOBYTE(Timeout) = 0;
        return (unsigned int)UdpSetDestinationEndpoint(*a2, a2[1], SpinLock, v61, Timeout);
      }
      if ( a2[7] >= 8uLL )
      {
        v64 = a2[6];
        v65 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, v65, v64);
      }
      return (unsigned int)-1073741306;
    }
    memset(Src, 0, sizeof(Src));
    v44 = a2[5];
    v45 = SpinLock[4];
    v71 = 0;
    v72 = v44;
    v46 = *(_WORD *)(v45 + 24);
    if ( v44 )
    {
      v47 = (__int16 *)a2[4];
      if ( v47 )
      {
        v48 = *v47;
        if ( *v47 == 2 || v48 == 23 )
        {
          v49 = 28LL;
          if ( v48 != 23 )
            v49 = 16LL;
          if ( v44 >= v49 )
          {
            if ( v46 >= 0x23u )
              v50 = 0;
            else
              v50 = sockaddr_size[v46];
            if ( v44 >= v50 )
            {
              v20 = 0;
              goto LABEL_83;
            }
            return (unsigned int)-1073741306;
          }
        }
        return (unsigned int)-1073741305;
      }
    }
    else if ( !a2[4] )
    {
      goto LABEL_84;
    }
    v20 = -1073741306;
LABEL_83:
    if ( v20 < 0 )
      return (unsigned int)v20;
LABEL_84:
    a2[9] = 0LL;
    v20 = 0;
    memset(v77, 0, sizeof(v77));
    v73 = 0LL;
    v69 = 0;
    if ( v72 )
    {
      v51 = (__int16 *)a2[4];
      v70 = *v51;
      if ( v70 != 23 )
        v43 = 16LL;
      memmove(Src, v51, v43);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v52 = SpinLock[12];
      v53 = (KSPIN_LOCK *)SpinLock[8];
      if ( v52 )
      {
        if ( v70 == 2 )
        {
          v54 = *((_WORD *)SpinLock + 60);
          HIDWORD(v77[0]) = ***(_DWORD ***)(v52 + 16);
          v77[1] = 0LL;
          LOWORD(v77[0]) = 2;
          WORD1(v77[0]) = v54;
        }
        else
        {
          INETADDR_SETSOCKADDR(
            23,
            (__int64)v77,
            **(__int128 ***)(v52 + 16),
            *(_DWORD *)(*(_QWORD *)(v52 + 16) + 8LL),
            *((_WORD *)SpinLock + 60));
        }
      }
      else
      {
        LOWORD(v77[0]) = v70;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x74727543u);
      v56 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x20uLL);
        v57 = a2[5];
        if ( v57 )
        {
          v58 = ExAllocatePoolWithTag((POOL_TYPE)512, v57, 0x74727543u);
          v56[2] = v58;
          if ( !v58 )
          {
            ExFreePoolWithTag(v56, 0x74727543u);
LABEL_104:
            v61 = (_BYTE *)a2[4];
LABEL_105:
            LOBYTE(Timeout) = 1;
            return (unsigned int)UdpSetDestinationEndpoint(*a2, a2[1], SpinLock, v61, Timeout);
          }
          memmove(v58, (const void *)a2[4], a2[5]);
        }
        *v56 = *a2;
        v56[1] = a2[1];
        v56[3] = SpinLock;
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
        v20 = AleInspectConnectRequest(v53, (__int64)v56, 17, 0LL, (__int64)v77, Src, (__int64)&v73, (__int64)&v69, 0LL);
        if ( v20 != 259 )
        {
          v59 = (void *)v56[2];
          if ( v59 )
            ExFreePoolWithTag(v59, 0x74727543u);
          ExFreePoolWithTag(v56, 0x74727543u);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 20);
            }
            else
            {
              SpinLock[20] = 0LL;
              UdpCleanupEndpointWorkQueueRoutine();
            }
          }
          v60 = v71;
          if ( v69 )
            v60 = 1;
LABEL_102:
          if ( v20 == 259 )
            return (unsigned int)v20;
          v61 = Src;
          if ( v60 )
            goto LABEL_105;
          goto LABEL_104;
        }
      }
      else
      {
        v20 = -1073741801;
      }
    }
    v60 = v71;
    goto LABEL_102;
  }
  v22 = SpinLock[4];
  v23 = a2[5];
  v24 = *(_WORD *)(v22 + 24);
  if ( v23 && (v25 = (__int16 *)a2[4]) != 0LL )
  {
    v26 = *v25;
    if ( *v25 != 23 && v26 != 2 )
      return (unsigned int)-1073741305;
    v27 = 28LL;
    if ( v26 != 23 )
      v27 = 16LL;
    if ( v23 < v27 )
      return (unsigned int)-1073741305;
    if ( v24 >= 0x23u )
      v28 = 0;
    else
      v28 = sockaddr_size[v24];
    if ( v23 < v28 )
      return (unsigned int)-1073741306;
    v20 = 0;
  }
  else
  {
    v20 = -1073741306;
  }
  if ( v20 >= 0 )
  {
    v29 = UdpEndpointWorkQueueContextPool;
    v30 = (__int128 *)a2[4];
    v31 = a2[1];
    v72 = *a2;
    a2[9] = 0LL;
    v32 = FsbAllocate(v29);
    v33 = (_QWORD *)v32;
    if ( v32 )
    {
      *(_QWORD *)(v32 + 8) = SpinLock;
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
      *(_QWORD *)(v32 + 16) = v72;
      *(_QWORD *)(v32 + 24) = v31;
      v34 = *v30;
      if ( *(_WORD *)v30 == 2 )
      {
        *(_OWORD *)(v32 + 52) = v34;
      }
      else
      {
        *(_OWORD *)(v32 + 52) = v34;
        *(_QWORD *)(v32 + 68) = *((_QWORD *)v30 + 2);
        *(_DWORD *)(v32 + 76) = *((_DWORD *)v30 + 6);
      }
      *(_BYTE *)(v32 + 80) = 0;
      *(_QWORD *)(v32 + 88) = 0LL;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v32);
      }
      else
      {
        *(_QWORD *)v32 = 0LL;
        do
        {
          v35 = v33;
          v33 = (_QWORD *)*v33;
          v36 = v35[1];
          KeWaitForSingleObject((PVOID)(v36 + 280), Executive, 0, 0, 0LL);
          v37 = AleInspectBindRequest(
                  *(_QWORD *)(v36 + 64),
                  (unsigned int)UdpBindEndpointRequestInspectComplete,
                  (_DWORD)v35,
                  (int)v35 + 52,
                  (__int64)(v35 + 11),
                  (__int64)(v35 + 10));
          if ( v37 != 259 )
          {
            LOBYTE(v38) = *((_BYTE *)v35 + 80);
            UdpBindEndpointRequestInspectComplete((_DWORD)v35, v37, v38, (_DWORD)v35 + 52, v35[11]);
          }
        }
        while ( v33 );
      }
      return 259;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v20;
}

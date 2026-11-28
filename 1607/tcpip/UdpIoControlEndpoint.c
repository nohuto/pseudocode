/*
 * XREFs of UdpIoControlEndpoint @ 0x1C00605F0
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0060530 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C001AB28 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C001B428 (AleInspectConnectRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C0080BFC (InetValidateIoctlRequestAsAddress.c)
 *     UdpSetDestinationEndpoint @ 0x1C0083AC4 (UdpSetDestinationEndpoint.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C0088880 (IN6ADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0092468 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     UdpQuerySecurityEndpoint @ 0x1C0136FA4 (UdpQuerySecurityEndpoint.c)
 *     UdpSetSecurityEndpoint @ 0x1C01374F4 (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(volatile signed __int32 *SpinLock, _QWORD *a2)
{
  int v2; // eax
  unsigned __int64 *v3; // rsi
  unsigned __int64 v5; // rbx
  int v6; // r12d
  KIRQL v7; // r13
  int v8; // ecx
  KSPIN_LOCK v9; // r9
  unsigned __int16 v10; // r8
  UCHAR v11; // dl
  KSPIN_LOCK v12; // rax
  KSPIN_LOCK v13; // rax
  __int128 *v14; // r11
  unsigned int v15; // eax
  bool v16; // cl
  __int64 v17; // r9
  unsigned __int64 v18; // r10
  unsigned __int16 v19; // cx
  UCHAR v20; // cl
  int v21; // ebx
  KSPIN_LOCK v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int16 v25; // r8
  _WORD *v26; // rax
  unsigned __int64 v27; // r13
  __int64 v28; // rcx
  __int128 *v29; // rbx
  unsigned __int64 v30; // r13
  __int64 v31; // rax
  _QWORD *v32; // rsi
  __int128 v33; // xmm0
  __int64 v34; // r14
  __int64 v35; // rbx
  int v36; // eax
  int v37; // r8d
  _WORD *v38; // rcx
  __int128 v39; // xmm0
  __int128 *v40; // rdx
  __int64 v41; // rax
  KSPIN_LOCK v42; // rax
  unsigned __int64 v43; // rcx
  unsigned __int16 v44; // r9
  _WORD *v45; // rdx
  UCHAR v46; // dl
  __int16 *v47; // rdx
  size_t v48; // r8
  __int16 v49; // bx
  KSPIN_LOCK v50; // rax
  __int64 v51; // r13
  _QWORD *v52; // rax
  __int16 v53; // dx
  unsigned __int64 *PoolWithTag; // rax
  unsigned __int64 *v55; // r12
  SIZE_T v56; // rdx
  PVOID v57; // rax
  void *v58; // rcx
  char v59; // al
  __int128 *v60; // r9
  __int64 v62; // rcx
  __int64 v63; // r9
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // r8
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v68[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v69; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v70; // [rsp+68h] [rbp-98h]
  __int64 v71; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+90h] [rbp-70h] BYREF
  __int128 v74; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v75[16]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v76[8]; // [rsp+140h] [rbp+40h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  v3 = a2;
  if ( v2 != 8 )
  {
    v5 = 16LL;
    if ( v2 == 16 )
    {
      v6 = 2;
      v7 = KfRaiseIrql(2u);
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v73);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
      }
      v8 = *((_DWORD *)SpinLock + 5);
      if ( (v8 & 1) != 0 )
      {
        v9 = *((_QWORD *)SpinLock + 4);
        v10 = *(_WORD *)(v9 + 24);
        if ( v10 >= 0x23u )
          v11 = 0;
        else
          v11 = sockaddr_size[v10];
        if ( v3[7] >= v11 )
        {
          v12 = *((_QWORD *)SpinLock + 12);
          if ( v12 )
          {
            v41 = *(_QWORD *)(v12 + 16);
            v14 = *(__int128 **)v41;
            v15 = *(_DWORD *)(v41 + 8);
          }
          else
          {
            v13 = *((_QWORD *)SpinLock + 30);
            if ( v13 )
            {
              v62 = *(_QWORD *)(*(_QWORD *)v13 + 16LL);
              v14 = *(__int128 **)v62;
              v15 = *(_DWORD *)(v62 + 8);
              v16 = v9 != *((_QWORD *)SpinLock + 33);
              goto LABEL_15;
            }
            v14 = (__int128 *)&in6addr_any;
            if ( v10 != 23 )
              v14 = (__int128 *)&in4addr_any;
            v15 = 0;
          }
          v16 = (v8 & 0x20) != 0;
LABEL_15:
          v17 = *((unsigned __int16 *)SpinLock + 60);
          v18 = v3[6];
          if ( v10 == 23 )
          {
            if ( v16 )
            {
              IN6ADDR_SETV4MAPPED(v3[6], v14, v15, v17);
            }
            else
            {
              *(_WORD *)v18 = 23;
              v38 = (_WORD *)(v18 + 8);
              *(_WORD *)(v18 + 2) = v17;
              *(_DWORD *)(v18 + 4) = 0;
              v39 = *v14;
              *(_DWORD *)(v18 + 24) = v15;
              *(_OWORD *)(v18 + 8) = v39;
              if ( *(_BYTE *)(v18 + 8) == 0xFF )
              {
                v6 = *(_BYTE *)(v18 + 9) & 0xF;
              }
              else
              {
                v40 = (__int128 *)(v18 + 8);
                if ( ((unsigned __int8)v38 & 1) != 0 )
                {
                  v74 = v39;
                  v40 = &v74;
                }
                if ( (*(_BYTE *)v40 != 0xFE || (*((_BYTE *)v40 + 1) & 0xC0) != 0x80)
                  && (*(_WORD *)v40
                   || *((_WORD *)v40 + 1)
                   || *((_WORD *)v40 + 2)
                   || *((_WORD *)v40 + 3)
                   || *((_WORD *)v40 + 4)
                   || *((_WORD *)v40 + 5)
                   || *((_WORD *)v40 + 6)
                   || *((_WORD *)v40 + 7) != 256) )
                {
                  if ( *(_BYTE *)v40 != 0xFE || (v6 = 5, (*((_BYTE *)v40 + 1) & 0xC0) != 0xC0) )
                    v6 = 14;
                }
              }
              if ( !*v38
                && !*(_WORD *)(v18 + 10)
                && !*(_WORD *)(v18 + 12)
                && !*(_WORD *)(v18 + 14)
                && !*(_WORD *)(v18 + 16)
                && !*(_WORD *)(v18 + 18)
                && !*(_WORD *)(v18 + 20)
                && *(_WORD *)(v18 + 22) == 256
                || v6 == 14 )
              {
                *(_DWORD *)(v18 + 24) = 0;
              }
              if ( *(_DWORD *)(v18 + 24) >> 28 == v6 )
                *(_DWORD *)(v18 + 24) &= 0xFFFFFFFu;
            }
          }
          else
          {
            *(_DWORD *)(v18 + 4) = *(_DWORD *)v14;
            *(_WORD *)v18 = 2;
            *(_WORD *)(v18 + 2) = v17;
            *(_QWORD *)(v18 + 8) = 0LL;
          }
          v19 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
          if ( v19 >= 0x23u )
            v20 = 0;
          else
            v20 = sockaddr_size[v19];
          v21 = 0;
          v3[9] = v20;
          goto LABEL_20;
        }
        v21 = -1073741789;
      }
      else
      {
        v21 = -1073741255;
      }
LABEL_20:
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v7);
      return (unsigned int)v21;
    }
    if ( v2 == 24 )
    {
      if ( a2[5] >= 8uLL )
      {
        v65 = a2[4];
        v66 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, v66, v65);
      }
      return (unsigned int)-1073741306;
    }
    if ( v2 != 28 )
    {
      if ( v2 != 32 )
      {
        if ( v2 != 40 )
          return (unsigned int)-1073741822;
        v21 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL), a2, 1LL);
        if ( v21 < 0 )
          return (unsigned int)v21;
        v60 = (__int128 *)v3[4];
        v3[9] = 0LL;
        LOBYTE(Timeout) = 0;
        return (unsigned int)UdpSetDestinationEndpoint(*v3, v3[1], SpinLock, v60, Timeout);
      }
      if ( a2[7] >= 8uLL )
      {
        v63 = a2[6];
        v64 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, v64, v63);
      }
      return (unsigned int)-1073741306;
    }
    memset(v76, 0, sizeof(v76));
    v42 = *((_QWORD *)SpinLock + 4);
    v43 = v3[5];
    LOBYTE(v69) = 0;
    v70 = v43;
    v44 = *(_WORD *)(v42 + 24);
    if ( v43 )
    {
      v45 = (_WORD *)v3[4];
      if ( v45 )
      {
        if ( *v45 != 2 )
        {
          if ( *v45 != 23 )
            return (unsigned int)-1073741305;
          v5 = 28LL;
        }
        if ( v43 >= v5 )
        {
          if ( v44 >= 0x23u )
            v46 = 0;
          else
            v46 = sockaddr_size[v44];
          if ( v43 >= v46 )
          {
            v21 = 0;
            goto LABEL_82;
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741305;
      }
    }
    else if ( !v3[4] )
    {
      goto LABEL_83;
    }
    v21 = -1073741306;
LABEL_82:
    if ( v21 < 0 )
      return (unsigned int)v21;
LABEL_83:
    v3[9] = 0LL;
    v21 = 0;
    memset(v75, 0, sizeof(v75));
    v71 = 0LL;
    v68[0] = 0;
    if ( v70 )
    {
      v47 = (__int16 *)v3[4];
      v48 = 16LL;
      v49 = *v47;
      if ( *v47 == 23 )
        v48 = 28LL;
      memmove(v76, v47, v48);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v50 = *((_QWORD *)SpinLock + 12);
      v51 = *((_QWORD *)SpinLock + 8);
      if ( v50 )
      {
        v52 = *(_QWORD **)(v50 + 16);
        if ( v49 == 2 )
        {
          v53 = *((_WORD *)SpinLock + 60);
          HIDWORD(v75[0]) = *(_DWORD *)*v52;
          v75[1] = 0LL;
          LOWORD(v75[0]) = 2;
          WORD1(v75[0]) = v53;
        }
        else
        {
          IN6ADDR_SETSOCKADDR(v75, *v52, *((unsigned int *)v52 + 2), *((unsigned __int16 *)SpinLock + 60));
        }
      }
      else
      {
        LOWORD(v75[0]) = v49;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      PoolWithTag = (unsigned __int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x74727543u);
      v55 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x20uLL);
        v56 = v3[5];
        if ( v56 )
        {
          v57 = ExAllocatePoolWithTag((POOL_TYPE)512, v56, 0x74727543u);
          v55[2] = (unsigned __int64)v57;
          if ( !v57 )
          {
            ExFreePoolWithTag(v55, 0x74727543u);
LABEL_103:
            v60 = (__int128 *)v3[4];
LABEL_104:
            LOBYTE(Timeout) = 1;
            return (unsigned int)UdpSetDestinationEndpoint(*v3, v3[1], SpinLock, v60, Timeout);
          }
          memmove(v57, (const void *)v3[4], v3[5]);
        }
        *v55 = *v3;
        v55[1] = v3[1];
        v55[3] = (unsigned __int64)SpinLock;
        _InterlockedAdd(SpinLock + 4, 1u);
        v21 = AleInspectConnectRequest(
                v51,
                0LL,
                0LL,
                (__int64)UDPConnectRedirectCallback,
                (__int64)v55,
                17,
                0LL,
                (unsigned __int16 *)v75,
                v76,
                &v71,
                v68,
                0LL);
        if ( v21 != 259 )
        {
          v58 = (void *)v55[2];
          if ( v58 )
            ExFreePoolWithTag(v58, 0x74727543u);
          ExFreePoolWithTag(v55, 0x74727543u);
          if ( _InterlockedExchangeAdd(SpinLock + 4, 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 40);
            }
            else
            {
              *((_QWORD *)SpinLock + 20) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine();
            }
          }
          v59 = v69;
          if ( v68[0] )
            v59 = 1;
LABEL_101:
          if ( v21 == 259 )
            return (unsigned int)v21;
          v60 = v76;
          if ( v59 )
            goto LABEL_104;
          goto LABEL_103;
        }
      }
      else
      {
        v21 = -1073741801;
      }
    }
    v59 = v69;
    goto LABEL_101;
  }
  v23 = *((_QWORD *)SpinLock + 4);
  v24 = a2[5];
  v25 = *(_WORD *)(v23 + 24);
  if ( v24 && (v26 = (_WORD *)a2[4]) != 0LL )
  {
    if ( *v26 == 2 )
    {
      v27 = 16LL;
    }
    else
    {
      if ( *v26 != 23 )
        return (unsigned int)-1073741305;
      v27 = 28LL;
    }
    if ( v24 < v27 )
      return (unsigned int)-1073741305;
    if ( v25 >= 0x23u )
      a2 = 0LL;
    else
      a2 = (_QWORD *)sockaddr_size[v25];
    if ( v24 < (unsigned __int8)a2 )
      return (unsigned int)-1073741306;
    v21 = 0;
  }
  else
  {
    v21 = -1073741306;
  }
  if ( v21 >= 0 )
  {
    v28 = UdpEndpointWorkQueueContextPool;
    v29 = (__int128 *)v3[4];
    v30 = v3[1];
    v70 = *v3;
    v3[9] = 0LL;
    v31 = FsbAllocate(v28, a2);
    v32 = (_QWORD *)v31;
    if ( v31 )
    {
      *(_QWORD *)(v31 + 8) = SpinLock;
      _InterlockedAdd(SpinLock + 4, 1u);
      *(_QWORD *)(v31 + 16) = v70;
      *(_QWORD *)(v31 + 24) = v30;
      v33 = *v29;
      if ( *(_WORD *)v29 == 2 )
      {
        *(_OWORD *)(v31 + 52) = v33;
      }
      else
      {
        *(_OWORD *)(v31 + 52) = v33;
        *(_QWORD *)(v31 + 68) = *((_QWORD *)v29 + 2);
        *(_DWORD *)(v31 + 76) = *((_DWORD *)v29 + 6);
      }
      *(_BYTE *)(v31 + 80) = 0;
      *(_QWORD *)(v31 + 88) = 0LL;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v31);
      }
      else
      {
        *(_QWORD *)v31 = 0LL;
        do
        {
          v34 = (__int64)v32;
          v32 = (_QWORD *)*v32;
          v35 = *(_QWORD *)(v34 + 8);
          KeWaitForSingleObject((PVOID)(v35 + 272), Executive, 0, 0, 0LL);
          v36 = AleInspectBindRequest(
                  *(_QWORD *)(v35 + 64),
                  (__int64)UdpBindEndpointRequestInspectComplete,
                  v34,
                  (unsigned __int16 *)(v34 + 52),
                  (_QWORD *)(v34 + 88),
                  (_BYTE *)(v34 + 80));
          if ( v36 != 259 )
          {
            LOBYTE(v37) = *(_BYTE *)(v34 + 80);
            UdpBindEndpointRequestInspectComplete(v34, v36, v37, v34 + 52, *(_QWORD *)(v34 + 88));
          }
        }
        while ( v32 );
      }
      return 259;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v21;
}

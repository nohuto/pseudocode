/*
 * XREFs of UdpIoControlEndpoint @ 0x1C007409C
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0073910 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetValidateIoctlRequestAsAddress @ 0x1C0010588 (InetValidateIoctlRequestAsAddress.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     AleInspectConnectRequest @ 0x1C0072830 (AleInspectConnectRequest.c)
 *     AleInspectBindRequest @ 0x1C0075824 (AleInspectBindRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpSetDestinationEndpoint @ 0x1C0084278 (UdpSetDestinationEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C009D038 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     UdpQuerySecurityEndpoint @ 0x1C013C280 (UdpQuerySecurityEndpoint.c)
 *     UdpSetSecurityEndpoint @ 0x1C013C878 (UdpSetSecurityEndpoint.c)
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
  __int64 v12; // rax
  bool v13; // cl
  __int128 *v14; // r11
  unsigned int v15; // eax
  unsigned __int16 v16; // r8
  __int64 v17; // r10
  unsigned __int16 v18; // cx
  UCHAR v19; // cl
  int v20; // ebx
  unsigned __int64 v22; // rdx
  unsigned __int16 v23; // r9
  __int16 *v24; // rax
  __int16 v25; // cx
  unsigned __int64 v26; // r13
  UCHAR v27; // cl
  unsigned __int64 v28; // rax
  __int128 *v29; // r13
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rax
  _QWORD *v33; // rbx
  __int128 v34; // xmm0
  _QWORD *v35; // r13
  __int64 v36; // r12
  int v37; // eax
  int v38; // r8d
  int v39; // r14d
  size_t v40; // r13
  KSPIN_LOCK v41; // rax
  unsigned __int64 v42; // r8
  unsigned __int16 v43; // r9
  __int16 *v44; // rax
  __int16 v45; // dx
  unsigned __int64 v46; // rax
  UCHAR v47; // cl
  KSPIN_LOCK v48; // r8
  unsigned int *v49; // r13
  __int16 v50; // dx
  _QWORD *PoolWithTag; // rax
  _QWORD *v52; // r12
  SIZE_T v53; // rdx
  PVOID v54; // rax
  int v55; // eax
  void *v56; // rcx
  char v57; // al
  _DWORD *v58; // r9
  KSPIN_LOCK v60; // rax
  _WORD *v61; // rcx
  __int128 v62; // xmm0
  __int128 *v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // r8
  int Timeout; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+38h] [rbp-C8h]
  __int64 v71; // [rsp+38h] [rbp-C8h]
  char v72; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v73; // [rsp+62h] [rbp-9Eh]
  char v74; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v75; // [rsp+68h] [rbp-98h]
  __int64 v76; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+90h] [rbp-70h] BYREF
  void *Src[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v80[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v81; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v82[16]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v83[32]; // [rsp+160h] [rbp+60h] BYREF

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
        KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &v78);
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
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
            v12 = *(_QWORD *)(v11 + 16);
            v13 = (*((_DWORD *)SpinLock + 5) & 0x20) != 0;
            v14 = *(__int128 **)v12;
            v15 = *(_DWORD *)(v12 + 8);
          }
          else
          {
            v60 = SpinLock[30];
            if ( v60 )
            {
              v64 = *(_QWORD *)(*(_QWORD *)v60 + 16LL);
              v14 = *(__int128 **)v64;
              v15 = *(_DWORD *)(v64 + 8);
              v13 = v8 != SpinLock[33];
            }
            else
            {
              v14 = (__int128 *)&in6addr_any;
              if ( v9 != 23 )
                v14 = (__int128 *)&in4addr_any;
              v15 = 0;
              v13 = (v7 & 0x20) != 0;
            }
          }
          v16 = *((_WORD *)SpinLock + 60);
          v17 = a2[6];
          if ( v9 == 23 )
          {
            if ( v13 )
            {
              IN6ADDR_SETV4MAPPED(a2[6], v14, v15, v16);
            }
            else
            {
              *(_WORD *)v17 = 23;
              v61 = (_WORD *)(v17 + 8);
              *(_WORD *)(v17 + 2) = v16;
              *(_DWORD *)(v17 + 4) = 0;
              v62 = *v14;
              *(_DWORD *)(v17 + 24) = v15;
              *(_OWORD *)(v17 + 8) = v62;
              if ( *(_BYTE *)(v17 + 8) == 0xFF )
              {
                v5 = *(_BYTE *)(v17 + 9) & 0xF;
              }
              else
              {
                v63 = (__int128 *)(v17 + 8);
                if ( ((unsigned __int8)v61 & 1) != 0 )
                {
                  v81 = v62;
                  v63 = &v81;
                }
                if ( (*(_BYTE *)v63 != 0xFE || (*((_BYTE *)v63 + 1) & 0xC0) != 0x80)
                  && (*(_WORD *)v63
                   || *((_WORD *)v63 + 1)
                   || *((_WORD *)v63 + 2)
                   || *((_WORD *)v63 + 3)
                   || *((_WORD *)v63 + 4)
                   || *((_WORD *)v63 + 5)
                   || *((_WORD *)v63 + 6)
                   || *((_WORD *)v63 + 7) != 256) )
                {
                  if ( *(_BYTE *)v63 != 0xFE || (v5 = 5, (*((_BYTE *)v63 + 1) & 0xC0) != 0xC0) )
                    v5 = 14;
                }
              }
              if ( !*v61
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
            *(_DWORD *)(v17 + 4) = *(_DWORD *)v14;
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
        v67 = a2[4];
        v68 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, v68, v67);
      }
      return (unsigned int)-1073741306;
    }
    v40 = 28LL;
    if ( v2 != 28 )
    {
      if ( v2 != 32 )
      {
        if ( v2 != 40 )
          return (unsigned int)-1073741822;
        v20 = InetValidateIoctlRequestAsAddress(*(_WORD *)(SpinLock[4] + 24), (__int64)a2, 1);
        if ( v20 < 0 )
          return (unsigned int)v20;
        v58 = (_DWORD *)a2[4];
        a2[9] = 0LL;
        LOBYTE(Timeout) = 0;
        return (unsigned int)UdpSetDestinationEndpoint(*a2, a2[1], SpinLock, v58, Timeout);
      }
      if ( a2[7] >= 8uLL )
      {
        v65 = a2[6];
        v66 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, v66, v65);
      }
      return (unsigned int)-1073741306;
    }
    memset(v83, 0, sizeof(v83));
    v41 = SpinLock[4];
    v42 = a2[5];
    v74 = 0;
    v75 = v42;
    v43 = *(_WORD *)(v41 + 24);
    v44 = (__int16 *)a2[4];
    Src[0] = v44;
    if ( v42 )
    {
      if ( v44 )
      {
        v45 = *v44;
        if ( *v44 == 2 || v45 == 23 )
        {
          v46 = 28LL;
          if ( v45 != 23 )
            v46 = 16LL;
          if ( v42 >= v46 )
          {
            if ( v43 >= 0x23u )
              v47 = 0;
            else
              v47 = sockaddr_size[v43];
            if ( v42 >= v47 )
            {
              v20 = 0;
              goto LABEL_53;
            }
            return (unsigned int)-1073741306;
          }
        }
        return (unsigned int)-1073741305;
      }
    }
    else if ( !v44 )
    {
      goto LABEL_54;
    }
    v20 = -1073741306;
LABEL_53:
    if ( v20 < 0 )
      return (unsigned int)v20;
LABEL_54:
    a2[9] = 0LL;
    v20 = 0;
    memset(v82, 0, sizeof(v82));
    v76 = 0LL;
    v72 = 0;
    if ( v75 )
    {
      v73 = *(_WORD *)Src[0];
      if ( v73 != 23 )
        v40 = 16LL;
      memmove(v83, Src[0], v40);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v48 = SpinLock[12];
      v49 = (unsigned int *)SpinLock[8];
      if ( v48 )
      {
        if ( v73 == 2 )
        {
          v50 = *((_WORD *)SpinLock + 60);
          HIDWORD(v82[0]) = ***(_DWORD ***)(v48 + 16);
          v82[1] = 0LL;
          LOWORD(v82[0]) = 2;
          WORD1(v82[0]) = v50;
        }
        else
        {
          INETADDR_SETSOCKADDR(
            23,
            (__int64)v82,
            **(__int128 ***)(v48 + 16),
            *(_DWORD *)(*(_QWORD *)(v48 + 16) + 8LL),
            *((_WORD *)SpinLock + 60));
        }
      }
      else
      {
        LOWORD(v82[0]) = v73;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x74727543u);
      v52 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x20uLL);
        v53 = a2[5];
        if ( v53 )
        {
          v54 = ExAllocatePoolWithTag((POOL_TYPE)512, v53, 0x74727543u);
          v52[2] = v54;
          if ( !v54 )
          {
            ExFreePoolWithTag(v52, 0x74727543u);
LABEL_77:
            v58 = (_DWORD *)a2[4];
LABEL_78:
            LOBYTE(Timeout) = 1;
            return (unsigned int)UdpSetDestinationEndpoint(*a2, a2[1], SpinLock, v58, Timeout);
          }
          memmove(v54, (const void *)a2[4], a2[5]);
        }
        *v52 = *a2;
        v52[1] = a2[1];
        v52[3] = SpinLock;
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
        v55 = AleInspectConnectRequest(
                v49,
                0LL,
                0LL,
                (__int64)UDPConnectRedirectCallback,
                (__int64)v52,
                17,
                0LL,
                (__int128 *)v82,
                v83,
                &v76,
                &v72,
                0LL);
        v20 = v55;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
        {
          LODWORD(v71) = v55;
          Src[0] = SpinLock;
          Src[1] = 0LL;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)Src,
            (_DWORD)SpinLock,
            (char)v49,
            15,
            v55 >= 0,
            v71);
        }
        if ( v20 != 259 )
        {
          v56 = (void *)v52[2];
          if ( v56 )
            ExFreePoolWithTag(v56, 0x74727543u);
          ExFreePoolWithTag(v52, 0x74727543u);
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
          v57 = v74;
          if ( v72 )
            v57 = 1;
LABEL_75:
          if ( v20 == 259 )
            return (unsigned int)v20;
          v58 = v83;
          if ( v57 )
            goto LABEL_78;
          goto LABEL_77;
        }
      }
      else
      {
        v20 = -1073741801;
      }
    }
    v57 = v74;
    goto LABEL_75;
  }
  v22 = a2[5];
  v23 = *(_WORD *)(SpinLock[4] + 24);
  if ( v22 && (v24 = (__int16 *)a2[4]) != 0LL )
  {
    v25 = *v24;
    if ( *v24 != 2 && v25 != 23 )
      return (unsigned int)-1073741305;
    v26 = 28LL;
    if ( v25 != 23 )
      v26 = 16LL;
    if ( v22 < v26 )
      return (unsigned int)-1073741305;
    if ( v23 >= 0x23u )
      v27 = 0;
    else
      v27 = sockaddr_size[v23];
    if ( v22 < v27 )
      return (unsigned int)-1073741306;
    v20 = 0;
  }
  else
  {
    v20 = -1073741306;
  }
  if ( v20 >= 0 )
  {
    v28 = a2[1];
    v29 = (__int128 *)a2[4];
    v30 = UdpEndpointWorkQueueContextPool;
    a2[9] = 0LL;
    v31 = *a2;
    v75 = v28;
    v32 = FsbAllocate(v30);
    v33 = (_QWORD *)v32;
    if ( v32 )
    {
      *(_QWORD *)(v32 + 8) = SpinLock;
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
      *(_QWORD *)(v32 + 16) = v31;
      *(_QWORD *)(v32 + 24) = v75;
      v34 = *v29;
      if ( *(_WORD *)v29 == 2 )
      {
        *(_OWORD *)(v32 + 52) = v34;
      }
      else
      {
        *(_OWORD *)(v32 + 52) = v34;
        *(_QWORD *)(v32 + 68) = *((_QWORD *)v29 + 2);
        *(_DWORD *)(v32 + 76) = *((_DWORD *)v29 + 6);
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
          v76 = *(_QWORD *)(v36 + 64);
          v37 = AleInspectBindRequest(
                  v76,
                  (unsigned int)UdpBindEndpointRequestInspectComplete,
                  (_DWORD)v35,
                  (int)v35 + 52,
                  (__int64)(v35 + 11),
                  (__int64)(v35 + 10));
          v39 = v37;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
          {
            LODWORD(v70) = v37;
            v80[0] = v36;
            v80[1] = 0LL;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v80,
              v36,
              v76,
              20,
              v37 >= 0,
              v70);
          }
          if ( v39 != 259 )
          {
            LOBYTE(v38) = *((_BYTE *)v35 + 80);
            UdpBindEndpointRequestInspectComplete((_DWORD)v35, v39, v38, (_DWORD)v35 + 52, v35[11]);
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

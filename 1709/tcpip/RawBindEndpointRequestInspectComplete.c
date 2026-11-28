/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1C0064CF0
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C0064C30 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     RawBindEndpointInspectComplete @ 0x1C0064EC0 (RawBindEndpointInspectComplete.c)
 *     InetInspectRaw @ 0x1C0064FCC (InetInspectRaw.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0065F00 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR_d @ 0x1C013E10C (WPP_SF_qD_SOCKADDR_d.c)
 */

void __fastcall RawBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, ADDRESS_FAMILY *a4)
{
  __int64 v4; // rdi
  ADDRESS_FAMILY *v5; // rbx
  _QWORD *v8; // r12
  _QWORD *v9; // r13
  int v10; // r9d
  int v11; // esi
  int v12; // ecx
  char *v13; // rcx
  char *v14; // rax
  char **v15; // rdx
  int v16; // edx
  __int64 v17; // r9
  _OWORD *v18; // rdx
  __int128 v19; // xmm0
  int v20; // eax
  __int64 v21; // r8
  KIRQL v22; // bl
  __int64 v23; // rdx
  int v24; // eax
  int v25; // r8d
  __int128 v26; // [rsp+50h] [rbp-41h]
  __int128 v27; // [rsp+60h] [rbp-31h]
  __int128 v28; // [rsp+70h] [rbp-21h] BYREF
  __int128 v29; // [rsp+80h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+A8h] [rbp+17h] BYREF

  if ( a2 >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = a4;
    if ( !a3 || (v18 = (_OWORD *)(a1 + 52), a4 == (ADDRESS_FAMILY *)(a1 + 52)) )
    {
      if ( a4 != (ADDRESS_FAMILY *)(a1 + 52) )
        v5 = (ADDRESS_FAMILY *)(a1 + 52);
    }
    else
    {
      v19 = *(_OWORD *)a4;
      if ( (unsigned __int16)*(_OWORD *)a4 == 2 )
      {
        *v18 = v19;
      }
      else
      {
        *v18 = v19;
        *(_QWORD *)(a1 + 68) = *((_QWORD *)a4 + 2);
        *(_DWORD *)(a1 + 76) = *((_DWORD *)a4 + 6);
      }
      *(_BYTE *)(a1 + 80) = 1;
    }
    v8 = (_QWORD *)(a1 + 32);
    v9 = (_QWORD *)(a1 + 40);
    v10 = *(_DWORD *)(v4 + 24) >> 3;
    LOBYTE(v10) = (*(_DWORD *)(v4 + 24) & 8) != 0;
    v11 = InetResolveSockAddrToLocalAddressAndAf(
            (unsigned int)&RawInetTransport,
            *(_QWORD *)(v4 + 56),
            *(_QWORD *)(v4 + 96),
            v10,
            (__int64)v5,
            a1 + 48,
            a1 + 50,
            a1 + 40,
            a1 + 32);
    if ( v11 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        *(_QWORD *)&v26 = v5;
        WORD4(v26) = SOCKADDR_SIZE(*v5);
        v20 = *(_DWORD *)(v4 + 64);
        v28 = v26;
        WPP_SF_qD_SOCKADDR_d(*(_QWORD *)(v21 + 24), 10, v21, v4, v20, (__int64)&v28);
      }
    }
    else if ( a3 )
    {
      *(_DWORD *)(v4 + 24) |= 0x800u;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    if ( v11 >= 0 )
    {
      v12 = *(_DWORD *)(v4 + 24);
      if ( (v12 & 1) != 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v11 = -1073741256;
      }
      else
      {
        *(_WORD *)(v4 + 104) = *(_WORD *)(a1 + 48);
        *(_QWORD *)(v4 + 120) = *v9;
        *(_QWORD *)(v4 + 112) = *v8;
        *(_DWORD *)(v4 + 24) = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 50))) & 0x10 | 1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v31);
        while ( dword_1C01F44F8 )
          ;
        v13 = (char *)(v4 + 32);
        v14 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
        v15 = (char **)*((_QWORD *)v14 + 1);
        if ( *v15 != v14 )
          __fastfail(3u);
        *(_QWORD *)v13 = v14;
        *(_QWORD *)(v4 + 40) = v15;
        *v15 = v13;
        *((_QWORD *)v14 + 1) = v13;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = *(_QWORD *)(v4 + 88);
        if ( v17 )
        {
          v11 = InetInspectRaw(v4, v16, a1, v17, *(_QWORD *)(v4 + 112));
          if ( v11 < 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v22 = KfRaiseIrql(2u);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v23 = *(_DWORD *)(v4 + 24) >> 4;
              LOBYTE(v23) = (*(_DWORD *)(v4 + 24) & 0x10) != 0;
              *(_QWORD *)&v27 = InetFormatLocalSockAddrAtDispatchLevel(
                                  *(_QWORD *)(v4 + 56),
                                  v23,
                                  *(_QWORD *)(v4 + 112),
                                  0LL);
              WORD4(v27) = SOCKADDR_SIZE(*(_WORD *)v27);
              v24 = *(_DWORD *)(v4 + 64);
              v29 = v27;
              WPP_SF_qD_SOCKADDR_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v25, v4, v24, (__int64)&v29);
            }
            KeLowerIrql(v22);
          }
LABEL_17:
          if ( v11 == 259 )
            return;
          goto LABEL_18;
        }
        v11 = 0;
      }
LABEL_18:
      RawBindEndpointInspectComplete(a1, (unsigned int)v11);
      return;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_17;
  }
}

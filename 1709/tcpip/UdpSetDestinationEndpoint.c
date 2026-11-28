/*
 * XREFs of UdpSetDestinationEndpoint @ 0x1C0084278
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C007409C (UdpIoControlEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C013B470 (UDPConnectRedirectCallback.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8 (IN6_IS_ADDR_V4MAPPED.c)
 *     INETADDR_ISV4MAPPED @ 0x1C00A1F04 (INETADDR_ISV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, unsigned __int8 a5)
{
  __int64 v5; // rsi
  _DWORD *v7; // r13
  int v8; // r14d
  _QWORD *v9; // r15
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned __int16 v16; // r14
  __int64 v17; // rcx
  char v18; // al
  _QWORD *v19; // rax
  __int64 result; // rax
  char v21; // al
  _DWORD *v22; // r10
  __int64 *v23; // r8
  __int64 v24; // r11
  __int16 *v25; // r14
  __int64 v26; // rax
  __int64 v27; // r9
  int v28; // ebx
  __int16 v29; // ax
  __int64 v30; // r14
  __int16 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // r14
  __int64 v35; // rax
  __int64 v36; // r13
  int v37; // ebx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  unsigned int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rbx
  __int64 v45; // rbx
  _QWORD *v46; // rcx
  unsigned __int8 v47; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v48; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 v49; // [rsp+30h] [rbp-D0h]
  __int64 v50; // [rsp+38h] [rbp-C8h]
  __int64 v51; // [rsp+40h] [rbp-C0h]
  _DWORD *v52; // [rsp+48h] [rbp-B8h]
  __int64 v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v56[2]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v57[5]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v58[20]; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+150h] [rbp+50h] BYREF
  __int64 v60[3]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v61; // [rsp+180h] [rbp+80h]
  _QWORD v62[6]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v63[7]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v64[18]; // [rsp+200h] [rbp+100h] BYREF

  v5 = 0LL;
  v50 = a1;
  v7 = 0LL;
  v8 = 0;
  v9 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  v12 = *(_DWORD *)(a3 + 20);
  if ( (v12 & 1) == 0 )
  {
    v13 = -1073741255;
LABEL_15:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v13;
  }
  if ( (v12 & 0x2000) != 0 )
  {
    v13 = -1073741811;
    goto LABEL_15;
  }
  if ( !a4 )
  {
    v14 = *(_QWORD *)(a3 + 104);
    v47 = 0;
    v49 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_67:
    v48 = v49;
    v50 = 0LL;
    memset(v64, 0, 0x88uLL);
    if ( v7 )
    {
      memset(&v57[1], 0, 0x20uLL);
      v57[0] = v7;
      v57[2] = v64;
      v57[1] = 0LL;
      v57[4] = *(_QWORD *)(a3 + 64);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 48) + 88LL))(v57);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v59);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    if ( v7 )
    {
      v40 = v48;
      v41 = *(unsigned __int16 *)(a3 + 120);
      v50 = *(_QWORD *)(a3 + 256);
      *(_DWORD *)(a3 + 252) = HIDWORD(v64[15]);
      *(_QWORD *)(a3 + 256) = v64[14];
      *(_DWORD *)(a3 + 248) = v7[3] ^ (*((__int64 (__fastcall **)(_QWORD, __int64, __int64))UdpRssHash + 1))(
                                        *(unsigned __int16 *)(v14 + 24),
                                        v41,
                                        v40);
    }
    v54 = *(_QWORD *)(a3 + 240);
    v53 = *(_QWORD *)(a3 + 264);
    *(_QWORD *)(a3 + 240) = v7;
    *(_QWORD *)(a3 + 264) = v14;
    if ( v7 )
    {
      v42 = RtlCompute37Hash(
              *(unsigned int *)(a3 + 276),
              *(_QWORD *)(*(_QWORD *)v7 + 16LL),
              *(unsigned __int16 *)(v14 + 72));
      *(_DWORD *)(a3 + 272) = v42;
      v43 = RtlCompute37Hash(v42, v7 + 4, *(unsigned __int16 *)(*(_QWORD *)(a3 + 264) + 72LL));
      *(_DWORD *)(a3 + 272) = v43;
      *(_DWORD *)(a3 + 272) = RtlCompute37Hash(v43, &v48, 2LL);
    }
    if ( v5 && v5 != *(_QWORD *)(a3 + 96) )
      v5 = _InterlockedExchange64((volatile __int64 *)(a3 + 96), v5);
    *(_WORD *)(a3 + 232) = v48;
    *(_DWORD *)(a3 + 20) ^= (*(_DWORD *)(a3 + 20) ^ (v47 << 11)) & 0x800;
    KeReleaseInStackQueuedSpinLock(&v59);
    if ( v50 )
      (*(void (**)(void))(*(_QWORD *)(v14 + 48) + 160LL))();
    if ( v54 )
    {
      v44 = v53;
      v56[0] = v54;
      v56[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v53 + 48) + 80LL))(v56);
      if ( v44 != *(_QWORD *)(a3 + 104) )
        InetDereferenceAf(v44);
    }
    if ( !v5 )
      goto LABEL_88;
    v45 = *(_QWORD *)(a3 + 104);
    memset(&v62[1], 0, 0x28uLL);
    v46 = v62;
    v62[0] = *(_QWORD *)(v45 + 40);
    v62[3] = v5;
    goto LABEL_87;
  }
  v15 = *(_QWORD *)(a3 + 96);
  v16 = a4[1];
  v49 = v16;
  if ( v15 )
  {
    if ( *(_DWORD *)(v15 + 24) == 1 )
    {
      v17 = *(_QWORD *)(a3 + 104);
      v61 = v15;
      v60[0] = *(_QWORD *)(v17 + 40);
      v18 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v17 + 48) + 192LL))(v60);
      v5 = v61 & -(__int64)(v18 != 0);
      if ( !v5 )
      {
        v13 = -1073741503;
        goto LABEL_15;
      }
    }
  }
  v19 = (_QWORD *)FsbAllocate(UdpJoinPathContextPool);
  v9 = v19;
  if ( !v19 )
  {
    v13 = -1073741670;
    goto LABEL_15;
  }
  memset(v19, 0, 0x50uLL);
  v9[3] = v50;
  v47 = a5;
  v21 = *((_BYTE *)v9 + 64);
  v9[1] = a3;
  *((_DWORD *)v9 + 4) = 259;
  *((_WORD *)v9 + 24) = v16;
  v9[7] = v5;
  *((_BYTE *)v9 + 64) = v21 & 0xFD | (2 * (a5 & 1 | 2));
  v9[4] = a2;
  *(_DWORD *)(a3 + 20) |= 0x2000u;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v22 = *(_DWORD **)(a3 + 72);
  v23 = (__int64 *)(a3 + 184);
  v24 = *(_QWORD *)(a3 + 32);
  v25 = 0LL;
  v26 = *(_QWORD *)(a3 + 64);
  v27 = *(_QWORD *)(a3 + 104);
  v28 = (*(unsigned __int8 *)(a3 + 20) >> 5) & 1;
  v51 = v24;
  v53 = v26;
  v50 = v27;
  v52 = v22;
  if ( !v22 )
  {
    v8 = -1073741808;
    goto LABEL_65;
  }
  v29 = *(_WORD *)(a3 + 124);
  if ( v29 && !(_BYTE)v28 )
  {
    if ( v29 != *a4 || v29 == 23 && (unsigned __int8)INETADDR_ISV4MAPPED(a4, 0LL, v23, v27) )
      v9[5] = 0LL;
    else
      v9[5] = v27;
    v30 = 4LL;
    if ( *a4 != 23 )
      v30 = 2LL;
    v25 = &a4[v30];
    goto LABEL_42;
  }
  v31 = *a4;
  if ( *a4 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a4 + 4)) )
  {
    if ( (_BYTE)v28 )
    {
      v9[5] = v27;
    }
    else
    {
      v32 = InetFindAndReferenceAf(&UdpInetTransport, 2LL);
      v27 = v50;
      v22 = v52;
      v24 = v51;
      v9[5] = v32;
    }
    v33 = 16LL;
    v34 = 20LL;
    goto LABEL_34;
  }
  if ( !(_BYTE)v28 && *(_WORD *)(v27 + 24) == v31 )
  {
    v33 = 4LL;
    v9[5] = v27;
    v34 = 8LL;
LABEL_34:
    if ( *a4 != 23 )
      v34 = v33;
    v25 = (__int16 *)((char *)a4 + v34);
    goto LABEL_41;
  }
  v9[5] = 0LL;
LABEL_41:
  v23 = (__int64 *)(a3 + 184);
LABEL_42:
  v35 = v9[5];
  v54 = v35;
  if ( !v35 )
  {
    v8 = -1073741305;
    goto LABEL_65;
  }
  LODWORD(v51) = *v22;
  if ( (_BYTE)v28 || v27 != v35 )
    v52 = 0LL;
  if ( !v23 )
    goto LABEL_52;
  if ( v24 == v35 )
  {
    v36 = *v23;
    goto LABEL_53;
  }
  if ( v35 == v23[3] )
    v36 = v23[2];
  else
LABEL_52:
    v36 = 0LL;
LABEL_53:
  if ( *a4 == 23 )
    v37 = *((_DWORD *)a4 + 6);
  else
    v37 = 0;
  memset(v58, 0, 0x98uLL);
  v58[2] = v36;
  LODWORD(v58[3]) = 0;
  v58[4] = 0LL;
  LODWORD(v58[7]) = v37;
  v58[8] = v25;
  if ( v52 )
    v58[0] = v52;
  else
    LODWORD(v58[1]) = v51;
  if ( v5 )
  {
    v58[9] = v5;
  }
  else
  {
    v58[11] = 0LL;
    LODWORD(v58[10]) = 0;
  }
  v58[16] = v53;
  v58[17] = v9;
  v38 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v54 + 48) + 72LL))(*(_QWORD *)(v54 + 40), v58);
  v7 = (_DWORD *)v58[15];
  v8 = v38;
  if ( v38 < 0 )
  {
    v39 = v9[5];
    if ( v39 != v50 )
      InetDereferenceAf(v39);
  }
LABEL_65:
  v14 = v9[5];
  result = 259LL;
  if ( v8 == 259 )
    return result;
  if ( v8 >= 0 )
    goto LABEL_67;
  if ( !v5 )
    goto LABEL_88;
  v45 = *(_QWORD *)(a3 + 104);
  memset(&v63[1], 0, 0x28uLL);
  v46 = v63;
  v63[0] = *(_QWORD *)(v45 + 40);
  v63[3] = v5;
LABEL_87:
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v45 + 48) + 184LL))(v46);
LABEL_88:
  if ( a4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    *(_DWORD *)(a3 + 20) &= ~0x2000u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FsbFree(v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a3 + 160);
      }
      else
      {
        *(_QWORD *)(a3 + 160) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine();
      }
    }
  }
  return (unsigned int)v8;
}

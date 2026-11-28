/*
 * XREFs of UdpSetDestinationEndpoint @ 0x1C0097DD8
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C000A7E4 (UdpIoControlEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C01346A0 (UDPConnectRedirectCallback.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, unsigned __int8 a5)
{
  __int64 v5; // rsi
  _DWORD *v7; // r13
  int v8; // r12d
  _QWORD *v9; // r14
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned __int16 v16; // r12
  __int64 v17; // rcx
  char v18; // al
  _QWORD *v19; // rax
  __int64 result; // rax
  char v21; // al
  __int64 *v22; // r8
  _DWORD *v23; // r11
  __int64 v24; // r10
  int v25; // r9d
  int v26; // r9d
  __int16 v27; // ax
  BOOLEAN v28; // al
  __int64 v29; // rax
  __int16 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r12
  __int64 v35; // r13
  int v36; // ebx
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rdx
  unsigned int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // rbx
  __int64 v46; // rbx
  _QWORD *v47; // rcx
  unsigned __int8 v48; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v49; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 v50; // [rsp+30h] [rbp-D0h]
  int v51; // [rsp+34h] [rbp-CCh]
  __int64 v52; // [rsp+38h] [rbp-C8h]
  __int16 *v53; // [rsp+40h] [rbp-C0h]
  _DWORD *v54; // [rsp+48h] [rbp-B8h]
  __int64 v55; // [rsp+50h] [rbp-B0h]
  __int64 v56; // [rsp+58h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v58[2]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v59[5]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v60[20]; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+150h] [rbp+50h] BYREF
  __int64 v62[3]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v63; // [rsp+180h] [rbp+80h]
  _QWORD v64[6]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v65[7]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v66[16]; // [rsp+200h] [rbp+100h] BYREF

  v5 = 0LL;
  v52 = a1;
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
    v48 = 0;
    v50 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_70:
    v52 = 0LL;
    v49 = v50;
    memset(v66, 0, sizeof(v66));
    if ( v7 )
    {
      memset(&v59[1], 0, 0x20uLL);
      v59[0] = v7;
      v59[2] = v66;
      v59[1] = 0LL;
      v59[4] = *(_QWORD *)(a3 + 64);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 48) + 88LL))(v59);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v61);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    if ( v7 )
    {
      v41 = v49;
      v42 = *(unsigned __int16 *)(a3 + 120);
      v52 = *(_QWORD *)(a3 + 256);
      *(_DWORD *)(a3 + 252) = HIDWORD(v66[14]);
      *(_QWORD *)(a3 + 256) = v66[13];
      *(_DWORD *)(a3 + 248) = v7[3] ^ (*((__int64 (__fastcall **)(_QWORD, __int64, __int64))UdpRssHash + 1))(
                                        *(unsigned __int16 *)(v14 + 24),
                                        v42,
                                        v41);
    }
    v56 = *(_QWORD *)(a3 + 240);
    v55 = *(_QWORD *)(a3 + 264);
    *(_QWORD *)(a3 + 240) = v7;
    *(_QWORD *)(a3 + 264) = v14;
    if ( v7 )
    {
      v43 = RtlCompute37Hash(
              *(unsigned int *)(a3 + 276),
              *(_QWORD *)(*(_QWORD *)v7 + 16LL),
              *(unsigned __int16 *)(v14 + 72));
      *(_DWORD *)(a3 + 272) = v43;
      v44 = RtlCompute37Hash(v43, v7 + 4, *(unsigned __int16 *)(*(_QWORD *)(a3 + 264) + 72LL));
      *(_DWORD *)(a3 + 272) = v44;
      *(_DWORD *)(a3 + 272) = RtlCompute37Hash(v44, &v49, 2LL);
    }
    if ( v5 && v5 != *(_QWORD *)(a3 + 96) )
      v5 = _InterlockedExchange64((volatile __int64 *)(a3 + 96), v5);
    *(_WORD *)(a3 + 232) = v49;
    *(_DWORD *)(a3 + 20) ^= (*(_DWORD *)(a3 + 20) ^ (v48 << 11)) & 0x800;
    KeReleaseInStackQueuedSpinLock(&v61);
    if ( v52 )
      (*(void (**)(void))(*(_QWORD *)(v14 + 48) + 160LL))();
    if ( v56 )
    {
      v45 = v55;
      v58[0] = v56;
      v58[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v55 + 48) + 80LL))(v58);
      if ( v45 != *(_QWORD *)(a3 + 104) )
        InetDereferenceAf(v45);
    }
    if ( !v5 )
      goto LABEL_91;
    v46 = *(_QWORD *)(a3 + 104);
    memset(&v64[1], 0, 0x28uLL);
    v47 = v64;
    v64[0] = *(_QWORD *)(v46 + 40);
    v64[3] = v5;
    goto LABEL_90;
  }
  v15 = *(_QWORD *)(a3 + 96);
  v16 = a4[1];
  v50 = v16;
  if ( v15 )
  {
    if ( *(_DWORD *)(v15 + 24) == 1 )
    {
      v17 = *(_QWORD *)(a3 + 104);
      v63 = v15;
      v62[0] = *(_QWORD *)(v17 + 40);
      v18 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v17 + 48) + 192LL))(v62);
      v5 = v63 & -(__int64)(v18 != 0);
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
  v9[3] = v52;
  v48 = a5;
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
  v22 = (__int64 *)(a3 + 184);
  v23 = *(_DWORD **)(a3 + 72);
  v24 = *(_QWORD *)(a3 + 104);
  v25 = *(unsigned __int8 *)(a3 + 20) >> 5;
  v55 = *(_QWORD *)(a3 + 32);
  v26 = v25 & 1;
  v56 = *(_QWORD *)(a3 + 64);
  v27 = *(_WORD *)(a3 + 124);
  v51 = v26;
  v52 = v24;
  v54 = v23;
  v53 = 0LL;
  if ( !v23 )
  {
    v8 = -1073741808;
    goto LABEL_68;
  }
  if ( v27 && !(_BYTE)v26 )
  {
    if ( v27 != *a4
      || v27 == 23 && (*a4 != 23 ? (v28 = 0) : (v28 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a4 + 4))), v28) )
    {
      v9[5] = 0LL;
    }
    else
    {
      v9[5] = v24;
    }
    v29 = 2LL;
    if ( *a4 == 23 )
      v29 = 4LL;
    v53 = &a4[v29];
    goto LABEL_45;
  }
  v30 = *a4;
  if ( *a4 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a4 + 4)) )
  {
    if ( (_BYTE)v26 )
    {
      v9[5] = v24;
    }
    else
    {
      v31 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
      LOBYTE(v26) = v51;
      v24 = v52;
      v23 = v54;
      v9[5] = v31;
    }
    v32 = 16LL;
    v33 = 20LL;
    goto LABEL_37;
  }
  if ( !(_BYTE)v26 && *(_WORD *)(v24 + 24) == v30 )
  {
    v32 = 4LL;
    v9[5] = v24;
    v33 = 8LL;
LABEL_37:
    if ( *a4 == 23 )
      v32 = v33;
    v53 = (__int16 *)((char *)a4 + v32);
    goto LABEL_44;
  }
  v9[5] = 0LL;
LABEL_44:
  v22 = (__int64 *)(a3 + 184);
LABEL_45:
  v34 = v9[5];
  if ( !v34 )
  {
    v8 = -1073741305;
    goto LABEL_68;
  }
  v51 = *v23;
  if ( (_BYTE)v26 || v24 != v34 )
    v54 = 0LL;
  if ( !v22 )
    goto LABEL_55;
  if ( v55 == v34 )
  {
    v35 = *v22;
    goto LABEL_56;
  }
  if ( v34 == v22[3] )
    v35 = v22[2];
  else
LABEL_55:
    v35 = 0LL;
LABEL_56:
  if ( *a4 == 23 )
    v36 = *((_DWORD *)a4 + 6);
  else
    v36 = 0;
  memset(v60, 0, 0x98uLL);
  v60[8] = v53;
  v60[2] = v35;
  LODWORD(v60[3]) = 0;
  v60[4] = 0LL;
  LODWORD(v60[7]) = v36;
  if ( v54 )
    v60[0] = v54;
  else
    LODWORD(v60[1]) = v51;
  if ( v5 )
  {
    v60[9] = v5;
  }
  else
  {
    v60[11] = 0LL;
    LODWORD(v60[10]) = 0;
  }
  v37 = *(_QWORD *)(v34 + 40);
  v60[16] = v56;
  v38 = *(_QWORD *)(v34 + 48);
  v60[17] = v9;
  v39 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v38 + 72))(v37, v60);
  v7 = (_DWORD *)v60[15];
  v8 = v39;
  if ( v39 < 0 )
  {
    v40 = v9[5];
    if ( v40 != v52 )
      InetDereferenceAf(v40);
  }
LABEL_68:
  v14 = v9[5];
  result = 259LL;
  if ( v8 == 259 )
    return result;
  if ( v8 >= 0 )
    goto LABEL_70;
  if ( !v5 )
    goto LABEL_91;
  v46 = *(_QWORD *)(a3 + 104);
  memset(&v65[1], 0, 0x28uLL);
  v47 = v65;
  v65[0] = *(_QWORD *)(v46 + 40);
  v65[3] = v5;
LABEL_90:
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v46 + 48) + 184LL))(v47);
LABEL_91:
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
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a3 + 160));
      }
    }
  }
  return (unsigned int)v8;
}

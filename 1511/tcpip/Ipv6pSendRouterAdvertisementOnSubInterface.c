/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01747A0
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0174714 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppTicksToSeconds @ 0x1C006315C (IppTicksToSeconds.c)
 *     IppNetAllocate @ 0x1C008EB30 (IppNetAllocate.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158538 (IppTraceNeighborDiscovery.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01738D0 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0174D98 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0174EA8 (Ipv6pUpdateSitePrefix.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r13d
  char v5; // bl
  int v6; // r8d
  unsigned __int16 v7; // di
  bool v8; // bl
  _BYTE *v9; // r14
  unsigned int v10; // r15d
  _BYTE *v11; // r14
  char v12; // bl
  char v13; // bl
  __int16 v14; // r12
  __int64 v15; // rdx
  unsigned __int16 v16; // di
  _BYTE *v17; // rdi
  __int64 v18; // r13
  __int64 v19; // r13
  unsigned int v20; // ebx
  __int64 v21; // r14
  unsigned int v22; // r15d
  __int64 v23; // r12
  int v24; // r8d
  int v25; // r9d
  __int16 v26; // dx
  unsigned int v27; // eax
  char v28; // cl
  __int16 v29; // bx
  __int16 v30; // bx
  char v31; // r13
  unsigned __int32 v32; // ecx
  int v33; // r14d
  bool v34; // zf
  unsigned __int32 v35; // ecx
  int v36; // r15d
  int v37; // edx
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int16 v40; // ax
  __int64 v41; // rdx
  int v42; // eax
  unsigned int v43; // [rsp+28h] [rbp-B9h]
  int v44; // [rsp+30h] [rbp-B1h]
  KIRQL NewIrql; // [rsp+40h] [rbp-A1h]
  __int64 v46; // [rsp+48h] [rbp-99h]
  __int64 v47; // [rsp+50h] [rbp-91h]
  char v48; // [rsp+58h] [rbp-89h]
  char v49; // [rsp+59h] [rbp-88h]
  unsigned __int16 v50; // [rsp+5Ch] [rbp-85h] BYREF
  int v51; // [rsp+60h] [rbp-81h]
  _BYTE *v52; // [rsp+68h] [rbp-79h] BYREF
  unsigned __int16 v53[2]; // [rsp+70h] [rbp-71h] BYREF
  unsigned int v54; // [rsp+74h] [rbp-6Dh]
  unsigned int v55; // [rsp+78h] [rbp-69h]
  int v56; // [rsp+7Ch] [rbp-65h] BYREF
  __int64 v57; // [rsp+80h] [rbp-61h]
  _BYTE *v58; // [rsp+88h] [rbp-59h]
  __int64 v59; // [rsp+90h] [rbp-51h] BYREF
  _BYTE *v60; // [rsp+98h] [rbp-49h]
  __int64 v61; // [rsp+A0h] [rbp-41h]
  __int128 *v62; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v63; // [rsp+B0h] [rbp-31h] BYREF
  _QWORD v64[3]; // [rsp+C0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-9h] BYREF
  unsigned __int16 v69; // [rsp+160h] [rbp+7Fh]
  char v70; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v5 = *(_BYTE *)(v3 + 392);
  v6 = *(unsigned __int16 *)(v3 + 122);
  v57 = *(_QWORD *)(v3 + 40);
  v7 = *(unsigned __int8 *)(v57 + 10);
  v61 = *(_QWORD *)v3 + 192LL;
  v8 = (v5 & 0x10) != 0;
  v69 = v7;
  v49 = v8;
  if ( (int)IppNetAllocate(&v63, (PVOID *)&v52, v6 + 40, (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v9 = v52;
    v58 = v52;
    *(_QWORD *)v52 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *v9 = -122;
    v9[4] = *(_BYTE *)(v3 + 448);
    if ( (*(_BYTE *)(v3 + 392) & 8) != 0 && v8 )
    {
      v10 = *(_DWORD *)(v3 + 764);
      v51 = 256;
    }
    else
    {
      v10 = 0;
      v51 = -1;
    }
    v11 = v9 + 16;
    v12 = *(_BYTE *)(v3 + 393);
    v55 = v10;
    v60 = v11;
    v13 = 32 * ((4 * v12) ^ v12 & 2);
    v14 = v4 - 56;
    v48 = v13;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x210) == 0x10 )
    {
      v15 = v57;
      v16 = v7 + 2;
      *v11 = 1;
      v11[1] = v16 >> 3;
      memmove(v11 + 2, (const void *)(v15 + 288), v69);
      v11 += v16;
      v60 = v11;
      v14 -= v16;
    }
    *((_DWORD *)v11 + 1) = _byteswap_ulong(v4);
    v17 = v11 + 8;
    v18 = v61;
    *(_DWORD *)v11 = 261;
    v52 = v11 + 8;
    v50 = v14 - 8;
    RtlAcquireScalableWriteLock(v18, &LockHandle);
    v56 = 1;
    memset(v64, 0, sizeof(v64));
    v54 = 0;
    v70 = 0;
    do
    {
      LOWORD(v44) = 0;
      LODWORD(v57) = PtEnumOverTable(*(_QWORD *)(v18 + 320), 0LL, 0LL, v64, 0LL, v44, &v56, &v59, v46, v47);
      if ( !v56 )
        break;
      PtGetKey(v59, &v62, v53);
      v19 = v59;
      v20 = v51;
      v21 = v59;
      v22 = v54;
      do
      {
        v23 = *(_QWORD *)(v19 + 8) - 8LL;
        if ( (*(_BYTE *)(v19 + 28) & 2) != 0 && Ipv6pAdvertiseRoute(&v52, &v50, v3, v49, v43, v19, v62, v53[0]) )
        {
          v70 = 1;
          if ( *(_DWORD *)(v19 + 100) > v22 )
            v22 = *(_DWORD *)(v19 + 100);
          if ( *(_DWORD *)(v19 + 108) < v20 )
            v20 = *(_DWORD *)(v19 + 108);
        }
        v19 = v23;
      }
      while ( v23 != v21 );
      LOWORD(v11) = (_WORD)v60;
      v54 = v22;
      v10 = v55;
      v51 = v20;
      v17 = v60 + 8;
      v13 = v48;
      if ( (_DWORD)v57 == -1073741197 )
        break;
      v18 = v61;
    }
    while ( v50 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v26 = 8;
    if ( v70 )
    {
      if ( (*(_BYTE *)(v3 + 392) & 8) == 0 )
      {
        v10 = *(_DWORD *)(v3 + 764);
        if ( v54 < v10 )
          v10 = v54;
      }
    }
    if ( v10 )
    {
      v27 = IppTicksToSeconds(v10);
      if ( v27 > 0xFFFF )
        LOWORD(v27) = -1;
      if ( v51 > 16 )
        v28 = v51 <= 256 ? 0 : 3;
      else
        v28 = 1;
      v13 ^= (v13 ^ (8 * v28)) & 0x18;
      *((_WORD *)v58 + 3) = __ROR2__(v27, 8);
    }
    v58[5] = v13;
    v29 = (_WORD)v52 - (_WORD)v11;
    v52 = v17;
    v30 = v29 - v26;
    if ( v30 )
    {
      do
      {
        if ( *v17 == 3 )
        {
          v31 = v17[15];
          v32 = _byteswap_ulong(*((_DWORD *)v17 + 1));
          v33 = 2 * v32;
          v34 = (2 * v32) >> 1 == v32;
          v35 = _byteswap_ulong(*((_DWORD *)v17 + 2));
          if ( !v34 )
            v33 = -1;
          v36 = 2 * v35;
          if ( (2 * v35) >> 1 != v35 )
            v36 = -1;
          if ( (v17[3] & 0x40) != 0 )
          {
            LOBYTE(v24) = v17[2];
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v17 + 16, v24, v33, v36, 1, (void *)&in6addr_any);
          }
          if ( (v17[3] & 0x10) != 0 )
          {
            LOBYTE(v25) = v31;
            Ipv6pUpdateSitePrefix(0, v3, (_DWORD)v17 + 16, v25, v33, v36);
          }
        }
        v37 = (unsigned __int8)v17[1];
        v17 += 8 * v37;
        v30 += -8 * v37;
      }
      while ( v30 );
      v52 = v17;
    }
    v38 = v63;
    v39 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v40 = (__int16)v52;
    *(_DWORD *)(v3 + 480) = (v39 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v39) >> 1)) >> 8;
    v41 = *(_QWORD *)(v38 + 8);
    v42 = *(_DWORD *)(v41 + 24) - (unsigned __int16)(v40 - (_WORD)v58);
    *(_DWORD *)(v41 + 24) -= v42;
    *(_DWORD *)(v41 + 88) += v42;
    if ( (dword_1C01BECB4 & 0x40000000) != 0 )
      IppTraceNeighborDiscovery(v3, **(__int128 ***)(a2 + 16), a3, 17);
    IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, 58, 0LL, NewIrql, v38);
    ++dword_1C01B5CF0;
    ++dword_1C01B5F10;
  }
}

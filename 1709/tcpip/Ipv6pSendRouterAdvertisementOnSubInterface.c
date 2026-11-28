/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0198D88
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C0198084 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0198CF8 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppSendDirect @ 0x1C00685B0 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C00A0644 (IppNetAllocate.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173194 (IppTraceNeighborDiscovery.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01976F4 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01994EC (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0199EE4 (Ipv6pUpdateSitePrefix.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // r14
  unsigned int v4; // r13d
  char v5; // bl
  int v6; // r8d
  unsigned __int16 v7; // di
  bool v8; // bl
  _QWORD *v9; // r15
  unsigned int v10; // esi
  int v11; // eax
  char *v12; // r15
  char v13; // bl
  __int16 v14; // r12
  char v15; // bl
  __int64 v16; // rdx
  unsigned __int16 v17; // di
  _BYTE *v18; // rdi
  __int64 v19; // r13
  __int64 v20; // r13
  unsigned int v21; // ebx
  __int64 v22; // r15
  unsigned int v23; // esi
  __int64 v24; // r12
  int v25; // r8d
  int v26; // r9d
  unsigned int v27; // esi
  char v28; // al
  _QWORD *v29; // rax
  __int16 v30; // bx
  __int16 v31; // bx
  char v32; // r13
  unsigned __int32 v33; // ecx
  int v34; // esi
  bool v35; // zf
  unsigned __int32 v36; // ecx
  int v37; // r15d
  __int16 v38; // cx
  __int64 v39; // rbx
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  __int64 v42; // rdx
  int v43; // ecx
  int v44; // eax
  unsigned int v45; // [rsp+28h] [rbp-B9h]
  int v46; // [rsp+30h] [rbp-B1h]
  __int64 v47; // [rsp+40h] [rbp-A1h]
  __int64 v48; // [rsp+48h] [rbp-99h]
  __int64 v49; // [rsp+50h] [rbp-91h]
  __int64 v50; // [rsp+58h] [rbp-89h] BYREF
  int v51; // [rsp+60h] [rbp-81h]
  unsigned __int16 v52; // [rsp+64h] [rbp-7Dh] BYREF
  unsigned int v53; // [rsp+68h] [rbp-79h]
  _QWORD *v54; // [rsp+70h] [rbp-71h] BYREF
  int v55; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v56; // [rsp+7Ch] [rbp-65h]
  __int64 v57; // [rsp+80h] [rbp-61h]
  _QWORD *v58; // [rsp+88h] [rbp-59h]
  __int64 v59; // [rsp+90h] [rbp-51h] BYREF
  char *v60; // [rsp+98h] [rbp-49h]
  __int64 v61; // [rsp+A0h] [rbp-41h]
  __int128 *v62; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-29h] BYREF
  _QWORD v64[3]; // [rsp+C0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-9h] BYREF
  unsigned __int16 v69; // [rsp+160h] [rbp+7Fh]
  char v70; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v5 = *(_BYTE *)(v3 + 400);
  v6 = *(unsigned __int16 *)(v3 + 122);
  v57 = *(_QWORD *)(v3 + 40);
  v7 = *(unsigned __int8 *)(v57 + 10);
  v61 = *(_QWORD *)v3 + 192LL;
  v8 = (v5 & 0x10) != 0;
  v69 = v7;
  LOBYTE(v50) = v8;
  if ( (int)IppNetAllocate(&v63, (PVOID *)&v54, v6 + 40, (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v9 = v54;
    v58 = v54;
    *v54 = 0LL;
    v9[1] = 0LL;
    *(_BYTE *)v9 = -122;
    *((_BYTE *)v9 + 4) = *(_BYTE *)(v3 + 456);
    if ( (*(_BYTE *)(v3 + 400) & 8) != 0 && v8 )
    {
      v10 = *(_DWORD *)(v3 + 772);
      v11 = 256;
      v56 = v10;
    }
    else
    {
      v10 = 0;
      v56 = 0;
      v11 = -1;
    }
    v51 = v11;
    v12 = (char *)(v9 + 2);
    v13 = *(_BYTE *)(v3 + 401);
    v60 = v12;
    v14 = v4 - 56;
    v15 = 32 * ((4 * v13) | v13 & 2);
    BYTE1(v50) = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 36LL) & 0x210) == 0x10 )
    {
      v16 = v57;
      v17 = v7 + 2;
      *v12 = 1;
      v12[1] = v17 >> 3;
      memmove(v12 + 2, (const void *)(v16 + 296), v69);
      v12 += v17;
      v60 = v12;
      v14 -= v17;
    }
    *((_DWORD *)v12 + 1) = _byteswap_ulong(v4);
    v18 = v12 + 8;
    v19 = v61;
    *(_DWORD *)v12 = 261;
    v54 = v12 + 8;
    WORD2(v50) = v14 - 8;
    RtlAcquireScalableWriteLock(v19, &LockHandle);
    v55 = 1;
    memset(v64, 0, sizeof(v64));
    v53 = 0;
    v70 = 0;
    do
    {
      LOWORD(v46) = 0;
      LODWORD(v57) = PtEnumOverTable(*(_QWORD *)(v19 + 320), 0LL, 0LL, v64, 0LL, v46, &v55, &v59, v48, v49, v50);
      if ( !v55 )
        break;
      PtGetKey(v59, &v62, &v52);
      v20 = v59;
      v21 = v51;
      v22 = v59;
      v23 = v53;
      do
      {
        v24 = *(_QWORD *)(v20 + 8) - 8LL;
        if ( (*(_BYTE *)(v20 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute((__int64 *)&v54, (unsigned __int16 *)&v50 + 2, v3, v50, v45, v20, v62, v52) )
        {
          v70 = 1;
          if ( *(_DWORD *)(v20 + 100) > v23 )
            v23 = *(_DWORD *)(v20 + 100);
          if ( *(_DWORD *)(v20 + 108) < v21 )
            v21 = *(_DWORD *)(v20 + 108);
        }
        v20 = v24;
      }
      while ( v24 != v22 );
      LOWORD(v12) = (_WORD)v60;
      v53 = v23;
      v10 = v56;
      v51 = v21;
      v18 = v60 + 8;
      v15 = BYTE1(v50);
      if ( (_DWORD)v57 == -1073741197 )
        break;
      v19 = v61;
    }
    while ( WORD2(v50) );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v70 )
    {
      if ( (*(_BYTE *)(v3 + 400) & 8) == 0 )
      {
        v10 = *(_DWORD *)(v3 + 772);
        if ( v53 < v10 )
          v10 = v53;
      }
    }
    if ( v10 )
    {
      if ( v10 == -1 || (v27 = v10 >> 1, v27 > 0xFFFF) )
        LOWORD(v27) = -1;
      if ( v51 > 16 )
        v28 = v51 <= 256 ? 0 : 0x18;
      else
        v28 = 8;
      v15 |= v28;
      v29 = v58;
      *((_WORD *)v58 + 3) = __ROR2__(v27, 8);
    }
    else
    {
      v29 = v58;
    }
    *((_BYTE *)v29 + 5) = v15;
    v30 = (_WORD)v54 - (_WORD)v12;
    v54 = v18;
    v31 = v30 - 8;
    if ( v31 )
    {
      do
      {
        if ( *v18 == 3 )
        {
          v32 = v18[15];
          v33 = _byteswap_ulong(*((_DWORD *)v18 + 1));
          v34 = 2 * v33;
          v35 = (2 * v33) >> 1 == v33;
          v36 = _byteswap_ulong(*((_DWORD *)v18 + 2));
          if ( !v35 )
            v34 = -1;
          v37 = 2 * v36;
          if ( (2 * v36) >> 1 != v36 )
            v37 = -1;
          if ( (v18[3] & 0x40) != 0 )
          {
            LOBYTE(v25) = v18[2];
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v18 + 16, v25, v34, v37, 1, (void *)&in6addr_any);
          }
          if ( (v18[3] & 0x10) != 0 )
          {
            LOBYTE(v26) = v32;
            Ipv6pUpdateSitePrefix(0, v3, (_DWORD)v18 + 16, v26, v34, v37);
          }
        }
        v38 = (unsigned __int8)v18[1];
        v18 += 8 * (unsigned int)(unsigned __int8)v18[1];
        v31 += -8 * v38;
      }
      while ( v31 );
      v54 = v18;
    }
    v39 = v63;
    v40 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v41 = (_WORD)v54 - (_WORD)v58;
    *(_DWORD *)(v3 + 488) = (v40 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v40) >> 1)) >> 8;
    v42 = *(_QWORD *)(v39 + 8);
    v43 = v41;
    v44 = *(_DWORD *)(v42 + 24) - v41;
    *(_DWORD *)(v42 + 24) = v43;
    *(_DWORD *)(v42 + 88) += v44;
    if ( (dword_1C01F6F34 & 0x40000000) != 0 )
      IppTraceNeighborDiscovery(v3, **(__int128 ***)(a2 + 16), a3, 17);
    IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, (__int64)a3, 0x3Au, 0LL, v47, v39);
    ++dword_1C01EDD60;
    ++dword_1C01EDF80;
  }
}

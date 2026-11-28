/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0187ABC
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0187A2C (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppSendDirect @ 0x1C004E6D4 (IppSendDirect.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C004EE00 (Ipv6pUpdateSitePrefix.c)
 *     IppNetAllocate @ 0x1C00A4878 (IppNetAllocate.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     IppTraceNeighborDiscovery @ 0x1C0168230 (IppTraceNeighborDiscovery.c)
 *     Ipv6pAdvertiseRoute @ 0x1C0186394 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0188154 (Ipv6pUpdateAutoConfiguredAddresses.c)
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
  unsigned int v26; // esi
  char v27; // al
  _QWORD *v28; // rax
  __int16 v29; // bx
  __int16 v30; // bx
  unsigned __int8 v31; // r13
  unsigned __int32 v32; // ecx
  int v33; // esi
  bool v34; // zf
  unsigned __int32 v35; // ecx
  int v36; // r15d
  __int16 v37; // dx
  __int64 v38; // rbx
  __int64 v39; // rdx
  unsigned __int16 v40; // ax
  __int64 v41; // rdx
  int v42; // eax
  unsigned int v43; // [rsp+28h] [rbp-B9h]
  int v44; // [rsp+30h] [rbp-B1h]
  KIRQL NewIrql; // [rsp+40h] [rbp-A1h]
  int v46; // [rsp+48h] [rbp-99h]
  char v47; // [rsp+58h] [rbp-89h]
  char v48; // [rsp+59h] [rbp-88h]
  unsigned __int16 v49; // [rsp+5Ch] [rbp-85h] BYREF
  int v50; // [rsp+60h] [rbp-81h]
  unsigned __int16 v51; // [rsp+64h] [rbp-7Dh] BYREF
  unsigned int v52; // [rsp+68h] [rbp-79h]
  _QWORD *v53; // [rsp+70h] [rbp-71h] BYREF
  int v54; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v55; // [rsp+7Ch] [rbp-65h]
  __int64 v56; // [rsp+80h] [rbp-61h]
  _QWORD *v57; // [rsp+88h] [rbp-59h]
  __int64 v58; // [rsp+90h] [rbp-51h] BYREF
  char *v59; // [rsp+98h] [rbp-49h]
  __int64 v60; // [rsp+A0h] [rbp-41h]
  __int128 *v61; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-29h] BYREF
  _QWORD v63[3]; // [rsp+C0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-9h] BYREF
  unsigned __int16 v68; // [rsp+160h] [rbp+7Fh]
  char v69; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v5 = *(_BYTE *)(v3 + 400);
  v6 = *(unsigned __int16 *)(v3 + 122);
  v56 = *(_QWORD *)(v3 + 40);
  v7 = *(unsigned __int8 *)(v56 + 10);
  v60 = *(_QWORD *)v3 + 192LL;
  v8 = (v5 & 0x10) != 0;
  v68 = v7;
  v47 = v8;
  if ( (int)IppNetAllocate(&v62, (PVOID *)&v53, v6 + 40, (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v9 = v53;
    v57 = v53;
    *v53 = 0LL;
    v9[1] = 0LL;
    *(_BYTE *)v9 = -122;
    *((_BYTE *)v9 + 4) = *(_BYTE *)(v3 + 456);
    if ( (*(_BYTE *)(v3 + 400) & 8) != 0 && v8 )
    {
      v10 = *(_DWORD *)(v3 + 772);
      v11 = 256;
      v55 = v10;
    }
    else
    {
      v10 = 0;
      v55 = 0;
      v11 = -1;
    }
    v50 = v11;
    v12 = (char *)(v9 + 2);
    v13 = *(_BYTE *)(v3 + 401);
    v59 = v12;
    v14 = v4 - 56;
    v15 = 32 * ((4 * v13) | v13 & 2);
    v48 = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x210) == 0x10 )
    {
      v16 = v56;
      v17 = v7 + 2;
      *v12 = 1;
      v12[1] = v17 >> 3;
      memmove(v12 + 2, (const void *)(v16 + 288), v68);
      v12 += v17;
      v59 = v12;
      v14 -= v17;
    }
    *((_DWORD *)v12 + 1) = _byteswap_ulong(v4);
    v18 = v12 + 8;
    v19 = v60;
    *(_DWORD *)v12 = 261;
    v53 = v12 + 8;
    v49 = v14 - 8;
    RtlAcquireScalableWriteLock(v19, &LockHandle);
    v54 = 1;
    memset(v63, 0, sizeof(v63));
    v52 = 0;
    v69 = 0;
    do
    {
      LOWORD(v44) = 0;
      LODWORD(v56) = PtEnumOverTable(*(_QWORD *)(v19 + 320), 0LL, 0LL, v63, 0LL, v44, &v54, &v58, v46);
      if ( !v54 )
        break;
      PtGetKey(v58, &v61, &v51);
      v20 = v58;
      v21 = v50;
      v22 = v58;
      v23 = v52;
      do
      {
        v24 = *(_QWORD *)(v20 + 8) - 8LL;
        if ( (*(_BYTE *)(v20 + 28) & 2) != 0 && Ipv6pAdvertiseRoute((__int64 *)&v53, &v49, v3, v47, v43, v20, v61, v51) )
        {
          v69 = 1;
          if ( *(_DWORD *)(v20 + 100) > v23 )
            v23 = *(_DWORD *)(v20 + 100);
          if ( *(_DWORD *)(v20 + 108) < v21 )
            v21 = *(_DWORD *)(v20 + 108);
        }
        v20 = v24;
      }
      while ( v24 != v22 );
      LOWORD(v12) = (_WORD)v59;
      v52 = v23;
      v10 = v55;
      v50 = v21;
      v18 = v59 + 8;
      v15 = v48;
      if ( (_DWORD)v56 == -1073741197 )
        break;
      v19 = v60;
    }
    while ( v49 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v69 )
    {
      if ( (*(_BYTE *)(v3 + 400) & 8) == 0 )
      {
        v10 = *(_DWORD *)(v3 + 772);
        if ( v52 < v10 )
          v10 = v52;
      }
    }
    if ( v10 )
    {
      if ( v10 == -1 || (v26 = v10 >> 1, v26 > 0xFFFF) )
        LOWORD(v26) = -1;
      if ( v50 > 16 )
        v27 = v50 <= 256 ? 0 : 3;
      else
        v27 = 1;
      v15 |= 8 * v27;
      v28 = v57;
      *((_WORD *)v57 + 3) = __ROR2__(v26, 8);
    }
    else
    {
      v28 = v57;
    }
    *((_BYTE *)v28 + 5) = v15;
    v29 = (_WORD)v53 - (_WORD)v12;
    v53 = v18;
    v30 = v29 - 8;
    if ( v30 )
    {
      do
      {
        if ( *v18 == 3 )
        {
          v31 = v18[15];
          v32 = _byteswap_ulong(*((_DWORD *)v18 + 1));
          v33 = 2 * v32;
          v34 = (2 * v32) >> 1 == v32;
          v35 = _byteswap_ulong(*((_DWORD *)v18 + 2));
          if ( !v34 )
            v33 = -1;
          v36 = 2 * v35;
          if ( (2 * v35) >> 1 != v35 )
            v36 = -1;
          if ( (v18[3] & 0x40) != 0 )
          {
            LOBYTE(v25) = v18[2];
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v18 + 16, v25, v33, v36, 1, (void *)&in6addr_any);
          }
          if ( (v18[3] & 0x10) != 0 )
            Ipv6pUpdateSitePrefix(0, (__int64 *)v3, (__int64)(v18 + 16), v31, v33, v36);
        }
        v37 = -8 * (unsigned __int8)v18[1];
        v18 += 8 * (unsigned __int8)v18[1];
        v30 += v37;
      }
      while ( v30 );
      v53 = v18;
    }
    v38 = v62;
    v39 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v40 = (_WORD)v53 - (_WORD)v57;
    *(_DWORD *)(v3 + 488) = (v39 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v39) >> 1)) >> 8;
    v41 = *(_QWORD *)(v38 + 8);
    v42 = *(_DWORD *)(v41 + 24) - v40;
    *(_DWORD *)(v41 + 24) -= v42;
    *(_DWORD *)(v41 + 88) += v42;
    if ( (dword_1C01E4FD4 & 0x40000000) != 0 )
      IppTraceNeighborDiscovery(v3, **(__int128 ***)(a2 + 16), a3, 17);
    IppSendDirect((__int64 *)v3, a1, 0LL, a2, (__int64)a3, 0x3Au, 0LL, NewIrql, v38);
    ++dword_1C01DBD80;
    ++dword_1C01DBFA0;
  }
}

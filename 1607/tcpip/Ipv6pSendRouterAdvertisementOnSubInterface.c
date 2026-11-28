/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01819E0
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0181954 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C0022AC4 (IppSendDirect.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0023430 (Ipv6pUpdateSitePrefix.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     IppTicksToSeconds @ 0x1C00A5C58 (IppTicksToSeconds.c)
 *     IppNetAllocate @ 0x1C00B00A4 (IppNetAllocate.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     IppTraceNeighborDiscovery @ 0x1C0163374 (IppTraceNeighborDiscovery.c)
 *     Ipv6pAdvertiseRoute @ 0x1C0180B00 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0181FD8 (Ipv6pUpdateAutoConfiguredAddresses.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, int *a3)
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
  __int16 v25; // dx
  unsigned int v26; // eax
  char v27; // cl
  __int16 v28; // bx
  __int16 v29; // bx
  unsigned __int8 v30; // r13
  unsigned __int32 v31; // ecx
  int v32; // r14d
  bool v33; // zf
  unsigned __int32 v34; // ecx
  int v35; // r15d
  int v36; // edx
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int16 v39; // ax
  __int64 v40; // rdx
  int v41; // eax
  unsigned int v42; // [rsp+28h] [rbp-B9h]
  int v43; // [rsp+30h] [rbp-B1h]
  KIRQL NewIrql; // [rsp+40h] [rbp-A1h]
  int v45; // [rsp+48h] [rbp-99h]
  char v46; // [rsp+58h] [rbp-89h]
  char v47; // [rsp+59h] [rbp-88h]
  unsigned __int16 v48; // [rsp+5Ch] [rbp-85h] BYREF
  int v49; // [rsp+60h] [rbp-81h]
  unsigned __int16 v50; // [rsp+64h] [rbp-7Dh] BYREF
  unsigned int v51; // [rsp+68h] [rbp-79h]
  _BYTE *v52; // [rsp+70h] [rbp-71h] BYREF
  int v53; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v54; // [rsp+7Ch] [rbp-65h]
  __int64 v55; // [rsp+80h] [rbp-61h]
  _BYTE *v56; // [rsp+88h] [rbp-59h]
  __int64 v57; // [rsp+90h] [rbp-51h] BYREF
  _BYTE *v58; // [rsp+98h] [rbp-49h]
  __int64 v59; // [rsp+A0h] [rbp-41h]
  __int128 *v60; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-29h] BYREF
  _QWORD v62[3]; // [rsp+C0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-9h] BYREF
  unsigned __int16 v67; // [rsp+160h] [rbp+7Fh]
  char v68; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v5 = *(_BYTE *)(v3 + 400);
  v6 = *(unsigned __int16 *)(v3 + 122);
  v55 = *(_QWORD *)(v3 + 40);
  v7 = *(unsigned __int8 *)(v55 + 10);
  v59 = *(_QWORD *)v3 + 192LL;
  v8 = (v5 & 0x10) != 0;
  v67 = v7;
  v46 = v8;
  if ( (int)IppNetAllocate(&v61, (PVOID *)&v52, v6 + 40, (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v9 = v52;
    v56 = v52;
    *(_QWORD *)v52 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *v9 = -122;
    v9[4] = *(_BYTE *)(v3 + 456);
    if ( (*(_BYTE *)(v3 + 400) & 8) != 0 && v8 )
    {
      v10 = *(_DWORD *)(v3 + 772);
      v49 = 256;
    }
    else
    {
      v10 = 0;
      v49 = -1;
    }
    v11 = v9 + 16;
    v12 = *(_BYTE *)(v3 + 401);
    v54 = v10;
    v58 = v11;
    v13 = 32 * ((4 * v12) ^ v12 & 2);
    v14 = v4 - 56;
    v47 = v13;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x210) == 0x10 )
    {
      v15 = v55;
      v16 = v7 + 2;
      *v11 = 1;
      v11[1] = v16 >> 3;
      memmove(v11 + 2, (const void *)(v15 + 288), v67);
      v11 += v16;
      v58 = v11;
      v14 -= v16;
    }
    *((_DWORD *)v11 + 1) = _byteswap_ulong(v4);
    v17 = v11 + 8;
    v18 = v59;
    *(_DWORD *)v11 = 261;
    v52 = v11 + 8;
    v48 = v14 - 8;
    RtlAcquireScalableWriteLock(v18, &LockHandle);
    v53 = 1;
    memset(v62, 0, sizeof(v62));
    v51 = 0;
    v68 = 0;
    do
    {
      LOWORD(v43) = 0;
      LODWORD(v55) = PtEnumOverTable(*(_QWORD *)(v18 + 320), 0LL, 0LL, v62, 0LL, v43, &v53, &v57, v45);
      if ( !v53 )
        break;
      PtGetKey(v57, &v60, &v50);
      v19 = v57;
      v20 = v49;
      v21 = v57;
      v22 = v51;
      do
      {
        v23 = *(_QWORD *)(v19 + 8) - 8LL;
        if ( (*(_BYTE *)(v19 + 28) & 2) != 0 && Ipv6pAdvertiseRoute(&v52, &v48, v3, v46, v42, v19, v60, v50) )
        {
          v68 = 1;
          if ( *(_DWORD *)(v19 + 100) > v22 )
            v22 = *(_DWORD *)(v19 + 100);
          if ( *(_DWORD *)(v19 + 108) < v20 )
            v20 = *(_DWORD *)(v19 + 108);
        }
        v19 = v23;
      }
      while ( v23 != v21 );
      LOWORD(v11) = (_WORD)v58;
      v51 = v22;
      v10 = v54;
      v49 = v20;
      v17 = v58 + 8;
      v13 = v47;
      if ( (_DWORD)v55 == -1073741197 )
        break;
      v18 = v59;
    }
    while ( v48 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v25 = 8;
    if ( v68 )
    {
      if ( (*(_BYTE *)(v3 + 400) & 8) == 0 )
      {
        v10 = *(_DWORD *)(v3 + 772);
        if ( v51 < v10 )
          v10 = v51;
      }
    }
    if ( v10 )
    {
      v26 = IppTicksToSeconds(v10);
      if ( v26 > 0xFFFF )
        LOWORD(v26) = -1;
      if ( v49 > 16 )
        v27 = v49 <= 256 ? 0 : 3;
      else
        v27 = 1;
      v13 ^= (v13 ^ (8 * v27)) & 0x18;
      *((_WORD *)v56 + 3) = __ROR2__(v26, 8);
    }
    v56[5] = v13;
    v28 = (_WORD)v52 - (_WORD)v11;
    v52 = v17;
    v29 = v28 - v25;
    if ( v29 )
    {
      do
      {
        if ( *v17 == 3 )
        {
          v30 = v17[15];
          v31 = _byteswap_ulong(*((_DWORD *)v17 + 1));
          v32 = 2 * v31;
          v33 = (2 * v31) >> 1 == v31;
          v34 = _byteswap_ulong(*((_DWORD *)v17 + 2));
          if ( !v33 )
            v32 = -1;
          v35 = 2 * v34;
          if ( (2 * v34) >> 1 != v34 )
            v35 = -1;
          if ( (v17[3] & 0x40) != 0 )
          {
            LOBYTE(v24) = v17[2];
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v17 + 16, v24, v32, v35, 1, (void *)&in6addr_any);
          }
          if ( (v17[3] & 0x10) != 0 )
            Ipv6pUpdateSitePrefix(0, (__int64 *)v3, (__int64)(v17 + 16), v30, v32, v35);
        }
        v36 = (unsigned __int8)v17[1];
        v17 += 8 * v36;
        v29 += -8 * v36;
      }
      while ( v29 );
      v52 = v17;
    }
    v37 = v61;
    v38 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v39 = (__int16)v52;
    *(_DWORD *)(v3 + 488) = (v38 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v38) >> 1)) >> 8;
    v40 = *(_QWORD *)(v37 + 8);
    v41 = *(_DWORD *)(v40 + 24) - (unsigned __int16)(v39 - (_WORD)v56);
    *(_DWORD *)(v40 + 24) -= v41;
    *(_DWORD *)(v40 + 88) += v41;
    if ( (dword_1C01CFF34 & 0x40000000) != 0 )
      IppTraceNeighborDiscovery(v3, **(int ***)(a2 + 16), a3, 17);
    IppSendDirect((__int64 *)v3, a1, 0LL, a2, (__int64)a3, 0x3Au, 0LL, NewIrql, v37);
    ++dword_1C01C6D58;
    ++dword_1C01C6F78;
  }
}

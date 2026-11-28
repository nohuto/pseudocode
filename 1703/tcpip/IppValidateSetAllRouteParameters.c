/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C0050BBC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C008B67C (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00AAEE0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0189570 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C005111C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00512EC (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0089DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C0093D28 (IppCreateBroadcastAddressForRoute.c)
 *     IppRouteTrace @ 0x1C00945C0 (IppRouteTrace.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0094BE0 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppCreateUnicastRoute @ 0x1C00A55B0 (IppCreateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppLogRouteChangeEvents @ 0x1C01625F4 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        const IN6_ADDR *Buf1,
        __int64 a11,
        __int64 *a12)
{
  void *Src; // r14
  unsigned int v15; // ebx
  __int64 v16; // r13
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned __int8 v20; // r8
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // rdi
  _QWORD *v24; // rcx
  __int64 v25; // rdi
  unsigned int v27; // edi
  __int64 AddressOnInterface; // rax
  __int64 NeighborUnderNSLock; // rax
  __int64 v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 UnicastRoute; // r15
  unsigned __int64 v34; // kr00_8
  __int64 v35; // rdx
  char v36; // cl
  __int64 AddressOnInterfaceUnderLock; // rax
  BOOLEAN v38; // al
  int v39; // eax
  __int64 v40; // rax
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v42; // rdi
  bool v43; // [rsp+40h] [rbp-89h]
  unsigned __int16 v44; // [rsp+44h] [rbp-85h] BYREF
  int v45[2]; // [rsp+48h] [rbp-81h]
  __int64 v46; // [rsp+50h] [rbp-79h]
  __int64 v47; // [rsp+58h] [rbp-71h]
  __int64 v48; // [rsp+60h] [rbp-69h] BYREF
  __int64 v49; // [rsp+68h] [rbp-61h]
  int v50[2]; // [rsp+70h] [rbp-59h]
  __int64 v51; // [rsp+78h] [rbp-51h]
  __int64 *v52; // [rsp+80h] [rbp-49h]
  __int64 v53; // [rsp+88h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-39h] BYREF
  int v55[8]; // [rsp+A8h] [rbp-21h] BYREF

  Src = (void *)Buf1;
  *(_QWORD *)v50 = 0LL;
  v53 = a6;
  v15 = 0;
  v49 = a11;
  v52 = a12;
  *(_QWORD *)v45 = *(_QWORD *)a2;
  v51 = a4;
  v47 = a3;
  v16 = *(_QWORD *)(*(_QWORD *)v45 + 40LL);
  v46 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64))(v16 + 176))(a4);
  v19 = 1LL;
  if ( v17 == 1 && (*(_BYTE *)(a2 + 402) & 2) != 0 || v17 == 3 && (*(_BYTE *)(a2 + 402) & 1) != 0 )
    return 3221225659LL;
  if ( a9 )
  {
    if ( *(_DWORD *)(a9 + 8) > *(_DWORD *)(a9 + 4) )
      return 3221225485LL;
    v20 = *(_BYTE *)a9;
    if ( *(_BYTE *)a9 != 0xFF )
    {
      if ( v20 > a5 )
        return 3221225485LL;
      v18 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v45 + 40LL) + 16LL) + 6LL);
      if ( v20 > (unsigned int)v18 )
        return 3221225485LL;
    }
    if ( *(_DWORD *)(a9 + 12) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v21 = *(_DWORD *)(a9 + 28);
    if ( v21 != -1 && v21 > 1 )
      return 3221225485LL;
  }
  if ( Buf1 )
  {
    v27 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v16 + 176))(Buf1);
    if ( *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v27 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, Buf1);
      if ( AddressOnInterfaceUnderLock )
      {
        v27 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    if ( (*(int (__fastcall **)(const IN6_ADDR *))(v16 + 176))(Buf1) > 2 )
      return 3221225485LL;
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 40) + 20LL) == 24 )
    {
      if ( *(_WORD *)(v16 + 28) == 23 )
      {
        v38 = IN6_IS_ADDR_LOOPBACK(Buf1);
      }
      else
      {
        if ( Buf1->u.Byte[0] == 127 )
          return 3221225485LL;
        v38 = 0;
      }
      if ( v38 )
        return 3221225485LL;
    }
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a2, Buf1);
    if ( !AddressOnInterface )
      goto LABEL_35;
    if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressOnInterface);
      AddressOnInterface = 0LL;
    }
    if ( AddressOnInterface )
    {
      Src = 0LL;
      IppDereferenceLocalAddress(AddressOnInterface);
    }
    else
    {
LABEL_35:
      Src = (void *)(-(__int64)(v27 != 0) & (unsigned __int64)Buf1);
      if ( Src )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 288), &LockHandle);
        while ( *(_DWORD *)(a2 + 296) )
          ;
        if ( v27 == 2 )
          v27 = 1;
        NeighborUnderNSLock = IppFindNeighborUnderNSLock(a2, v47, Src);
        v46 = NeighborUnderNSLock;
        if ( !NeighborUnderNSLock )
        {
          NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a2, v47, Src, v27);
          v46 = NeighborUnderNSLock;
        }
        v30 = NeighborUnderNSLock;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( !v30 )
        {
          LODWORD(v31) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v31 + *(_QWORD *)(v16 + 18208) + 168);
          return 3221225626LL;
        }
      }
    }
    v43 = 0;
    v19 = 1LL;
  }
  else
  {
    v43 = v49 != 0;
  }
  if ( !a9 )
    goto LABEL_14;
  if ( Src )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a9 + 26) - 1) > 0xFDu )
      goto LABEL_14;
    return 3221225485LL;
  }
  v22 = *(_DWORD *)(a9 + 28);
  if ( v22 != -1 && v22 )
    return 3221225485LL;
LABEL_14:
  LOBYTE(v19) = a7;
  LOBYTE(v18) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v16 + 184))(
    v51,
    v18,
    v53,
    v19,
    v55,
    &v44);
  v23 = *(_QWORD *)v45;
  PtGetExactMatch(*(_QWORD *)(*(_QWORD *)v45 + 512LL), v55, v44, 0LL, &v48);
  if ( !v48 )
    goto LABEL_51;
  *(_QWORD *)v50 = v48;
  v24 = (_QWORD *)(a2 + 16);
  v25 = v48;
  while ( v24 && *v24 != *(_QWORD *)(*(_QWORD *)(v25 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v25 + 160), *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL)) )
  {
    v24 = (_QWORD *)(a2 + 16);
    v25 = *(_QWORD *)(v25 + 8) - 8LL;
    if ( v25 == v48 )
    {
      v25 = 0LL;
      break;
    }
  }
  if ( !v25 )
  {
    v23 = *(_QWORD *)v45;
LABEL_51:
    if ( a1 )
    {
      if ( a1 <= 0 )
        goto LABEL_100;
      if ( a1 <= 2 )
        goto LABEL_54;
      if ( a1 != 3 )
      {
        if ( a1 != 6 )
          goto LABEL_100;
LABEL_54:
        if ( a8 != 3 || *(_DWORD *)(a2 + 516) < 0x64u )
        {
          v32 = v46;
          if ( v43 )
            v32 = v49;
          UnicastRoute = IppCreateUnicastRoute(v23, (int)v55, v44, v50[0], a2, v43, v32, Src);
          if ( UnicastRoute )
          {
            if ( a8 == 3 )
            {
              if ( *(_BYTE *)(v16 + 17627) )
              {
                if ( ++*(_DWORD *)(a2 + 516) == 100 )
                {
                  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
                  v42 = ErrorLogEntry;
                  if ( ErrorLogEntry )
                  {
                    memset(ErrorLogEntry, 0, 0x30uLL);
                    v42[3] = -2147479443;
                    IoWriteErrorLogEntry(v42);
                  }
                  v23 = *(_QWORD *)v45;
                }
              }
            }
            *(_DWORD *)(UnicastRoute + 40) = a8;
            *(_BYTE *)(UnicastRoute + 64) = 0;
            v34 = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)(UnicastRoute + 108) = 256;
            *(_DWORD *)(UnicastRoute + 112) = 3;
            v35 = (v34 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *(_DWORD *)(UnicastRoute + 100) = -1;
            *(_DWORD *)(UnicastRoute + 104) = -1;
            *(_DWORD *)(UnicastRoute + 96) = (v35 + ((v34 / 0x2710 - v35) >> 1)) >> 8;
            v36 = v43 | *(_BYTE *)(UnicastRoute + 28) & 0xFE | 8;
            *(_BYTE *)(UnicastRoute + 29) |= 3u;
            *(_BYTE *)(UnicastRoute + 28) = v36 & 0xEF | (16 * ((Src == 0LL) | 2));
            IppCreateBroadcastAddressForRoute(v55, v44, UnicastRoute);
            ++*(_DWORD *)(UnicastRoute + 36);
            _InterlockedAdd((volatile signed __int32 *)(UnicastRoute + 32), 1u);
            *v52 = UnicastRoute;
            if ( (dword_1C01E4FD4 & 0x40) != 0 )
              IppLogRouteChangeEvents(0LL, v23, UnicastRoute);
          }
          else
          {
            v40 = IppRouteTrace(
                    3,
                    (unsigned int)"Failed to allocate route",
                    *(_QWORD *)(v23 + 40),
                    v51,
                    a5,
                    a2,
                    (__int64)Src);
            LODWORD(v40) = HIDWORD(KeGetPcr()[1].LockArray);
            v15 = -1073741670;
            ++*(_DWORD *)(192 * v40 + *(_QWORD *)(v16 + 18208) + 168);
          }
          goto LABEL_28;
        }
        return 3221225626LL;
      }
    }
    v15 = -1073741275;
    goto LABEL_28;
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v15 = -1073741270;
      goto LABEL_28;
    }
    if ( a1 <= 1 )
      goto LABEL_100;
    if ( a1 > 3 )
    {
      if ( a1 == 6 )
      {
        v39 = *(_DWORD *)(v25 + 36);
        if ( v39 )
        {
          *(_DWORD *)(v25 + 36) = v39 + 1;
          goto LABEL_24;
        }
      }
LABEL_100:
      v15 = -1073741811;
      goto LABEL_28;
    }
  }
LABEL_24:
  if ( *(_BYTE *)(v25 + 141) )
  {
    v15 = -1073741790;
    goto LABEL_28;
  }
  if ( a8 == 3 && *(_DWORD *)(v25 + 40) != 3 && ((int *)v16 == &Ipv4Global || a9 && *(_DWORD *)(a9 + 4)) )
    goto LABEL_100;
  _InterlockedAdd((volatile signed __int32 *)(v25 + 32), 1u);
  *v52 = v25;
LABEL_28:
  if ( v46 )
    IppDereferenceNeighbor(v46);
  return v15;
}

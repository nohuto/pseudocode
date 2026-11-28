/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C0027870
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094100 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00A9E64 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01820F0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00281A8 (IppFindNeighborUnderNSLock.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppCreateUnicastRoute @ 0x1C0090E68 (IppCreateUnicastRoute.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A294C (IppCreateAndInitializeNeighbor.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00A3E3C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppRouteTrace @ 0x1C00B1638 (IppRouteTrace.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00B17B4 (IppCreateBroadcastAddressForRoute.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00B2DC4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppLogRouteChangeEvents @ 0x1C0160124 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        __int64 a9,
        IN6_ADDR *a,
        __int64 a11,
        __int64 *a12)
{
  __int64 v12; // r12
  __int64 NeighborUnderNSLock; // r13
  IN6_ADDR *Src; // r14
  unsigned int v16; // ebx
  __int64 v17; // r15
  __int64 v18; // rax
  int v19; // edi
  __int64 (__fastcall *v20)(__int64); // rax
  unsigned int v21; // edi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v25; // r9
  unsigned __int8 v26; // r8
  unsigned int v27; // ecx
  __int64 AddressOnInterfaceUnderLock; // rax
  BOOLEAN v29; // al
  __int64 MulticastAddressOnInterfaceUnderLock; // r10
  PRTL_AVL_TABLE *v31; // r15
  char *v32; // rax
  PRTL_AVL_TABLE Parent; // rdi
  size_t v34; // r12
  PRTL_AVL_TABLE *v35; // r15
  char *v36; // rax
  size_t v37; // r12
  PRTL_AVL_TABLE *v38; // r15
  char *v39; // rax
  size_t v40; // r12
  char v41; // di
  unsigned int v42; // r15d
  __int64 v43; // rdi
  __int64 v44; // rax
  __int64 v45; // r15
  __int64 v46; // rdi
  int v47; // eax
  __int64 v48; // rax
  __int64 UnicastRoute; // r15
  __int64 v50; // rax
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v52; // rdi
  unsigned __int64 v53; // kr00_8
  __int64 v54; // rdx
  char v55; // cl
  char v56; // al
  char v57; // [rsp+40h] [rbp-B9h]
  unsigned __int16 v58; // [rsp+44h] [rbp-B5h] BYREF
  int v59; // [rsp+48h] [rbp-B1h]
  __int64 v60; // [rsp+50h] [rbp-A9h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+58h] [rbp-A1h] BYREF
  TABLE_SEARCH_RESULT v62; // [rsp+5Ch] [rbp-9Dh] BYREF
  TABLE_SEARCH_RESULT v63; // [rsp+60h] [rbp-99h] BYREF
  unsigned int v64; // [rsp+64h] [rbp-95h]
  int v65[2]; // [rsp+68h] [rbp-91h]
  PVOID NodeOrParent; // [rsp+70h] [rbp-89h] BYREF
  PVOID v67; // [rsp+78h] [rbp-81h] BYREF
  PVOID v68; // [rsp+80h] [rbp-79h] BYREF
  __int64 v69; // [rsp+88h] [rbp-71h]
  int v70[2]; // [rsp+90h] [rbp-69h]
  __int64 v71; // [rsp+98h] [rbp-61h]
  __int64 *v72; // [rsp+A0h] [rbp-59h]
  __int64 v73; // [rsp+A8h] [rbp-51h]
  __int64 v74; // [rsp+B0h] [rbp-49h]
  __int64 v75; // [rsp+B8h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-39h] BYREF
  int v77[8]; // [rsp+D8h] [rbp-21h] BYREF

  v12 = *(_QWORD *)a2;
  NeighborUnderNSLock = 0LL;
  Src = a;
  v16 = 0;
  *(_QWORD *)v70 = 0LL;
  v17 = *(_QWORD *)(v12 + 40);
  v74 = a6;
  v69 = a11;
  v72 = a12;
  v18 = *(_QWORD *)(v17 + 16);
  v59 = a1;
  v71 = a4;
  v73 = a3;
  v19 = *(unsigned __int16 *)(v18 + 6);
  v20 = *(__int64 (__fastcall **)(__int64))(v17 + 176);
  v21 = 8 * v19;
  *(_QWORD *)v65 = v12;
  v60 = v17;
  v22 = v20(a4);
  if ( v22 == 1 && (*(_BYTE *)(a2 + 402) & 2) != 0 || v22 == 3 && (*(_BYTE *)(a2 + 402) & 1) != 0 )
    return 3221225659LL;
  if ( a5 > v21 || a7 > v21 )
    return 3221225485LL;
  v25 = a9;
  if ( a9 )
  {
    if ( *(_DWORD *)(a9 + 8) > *(_DWORD *)(a9 + 4) )
      return 3221225485LL;
    v26 = *(_BYTE *)a9;
    if ( *(_BYTE *)a9 != 0xFF )
    {
      if ( v26 > a5 )
        return 3221225485LL;
      v23 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
      if ( v26 > (int)v23 )
        return 3221225485LL;
    }
    if ( *(_DWORD *)(a9 + 12) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
  }
  if ( a )
  {
    v27 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v17 + 176))(a);
    v64 = v27;
    if ( *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v27 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, a);
      if ( AddressOnInterfaceUnderLock )
      {
        v64 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    if ( (*(int (__fastcall **)(IN6_ADDR *))(v17 + 176))(a) > 2 )
      return 3221225485LL;
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 40) + 20LL) != 24 )
      goto LABEL_26;
    if ( *(_WORD *)(v17 + 28) == 23 )
    {
      v29 = IN6_IS_ADDR_LOOPBACK(a);
    }
    else
    {
      if ( a->u.Byte[0] == 127 )
        return 3221225485LL;
      v29 = 0;
    }
    if ( !v29 )
    {
LABEL_26:
      if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 176LL))(a) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, a);
        goto LABEL_62;
      }
      v31 = (PRTL_AVL_TABLE *)(a2 + 600);
      if ( *(_QWORD *)(a2 + 608) )
      {
        Parent = *v31;
        if ( *v31 != (PRTL_AVL_TABLE)v31 )
        {
          v34 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(&Parent[1].BalancedRoot.Balance, a, v34) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)v31 )
              goto LABEL_35;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
LABEL_37:
          if ( Parent )
            goto LABEL_38;
          v35 = (PRTL_AVL_TABLE *)(a2 + 648);
          if ( *(_QWORD *)(a2 + 656) )
          {
            Parent = *v35;
            if ( *v35 != (PRTL_AVL_TABLE)v35 )
            {
              v37 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
              while ( memcmp(&Parent->OrderedPointer, a, v37) )
              {
                Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                if ( Parent == (PRTL_AVL_TABLE)v35 )
                  goto LABEL_47;
              }
              v67 = Parent;
              v62 = TableFoundNode;
LABEL_49:
              if ( Parent )
                goto LABEL_38;
              v38 = (PRTL_AVL_TABLE *)(a2 + 624);
              if ( *(_QWORD *)(a2 + 632) )
              {
                Parent = *v38;
                if ( *v38 != (PRTL_AVL_TABLE)v38 )
                {
                  v40 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
                  while ( memcmp(&Parent->OrderedPointer, a, v40) )
                  {
                    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                    if ( Parent == (PRTL_AVL_TABLE)v38 )
                      goto LABEL_58;
                  }
                  v68 = Parent;
                  v63 = TableFoundNode;
LABEL_60:
                  if ( !Parent )
                  {
                    MulticastAddressOnInterfaceUnderLock = 0LL;
LABEL_62:
                    if ( !MulticastAddressOnInterfaceUnderLock )
                      goto LABEL_74;
                    if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
                      && *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
                    {
                      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
                      MulticastAddressOnInterfaceUnderLock = 0LL;
                    }
                    if ( MulticastAddressOnInterfaceUnderLock )
                    {
                      Src = 0LL;
                      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
                    }
                    else
                    {
LABEL_74:
                      v42 = v64;
                      Src = (IN6_ADDR *)(-(__int64)(v64 != 0) & (unsigned __int64)a);
                      if ( Src )
                      {
                        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 288), &LockHandle);
                        while ( *(_DWORD *)(a2 + 296) )
                          ;
                        v43 = v73;
                        if ( v42 == 2 )
                          v42 = 1;
                        NeighborUnderNSLock = IppFindNeighborUnderNSLock(a2, v73, Src);
                        if ( !NeighborUnderNSLock )
                          NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a2, v43, Src, v42);
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                        if ( !NeighborUnderNSLock )
                        {
                          LODWORD(v44) = HIDWORD(KeGetPcr()[1].LockArray);
                          ++*(_DWORD *)(192 * v44 + *(_QWORD *)(v60 + 18184) + 168);
                          return 3221225626LL;
                        }
                      }
                    }
                    v25 = a9;
                    v17 = v60;
                    v12 = *(_QWORD *)v65;
                    goto LABEL_69;
                  }
LABEL_38:
                  CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1);
                  goto LABEL_62;
                }
LABEL_58:
                v68 = (PVOID)(a2 + 624);
                v63 = TableInsertAsLeft;
              }
              else
              {
                v39 = (char *)RtlLookupElementGenericTableFullAvl(*v38, a, &v68, &v63);
                if ( v39 )
                {
                  Parent = (PRTL_AVL_TABLE)(v39 - 32);
                  goto LABEL_60;
                }
              }
              Parent = 0LL;
              goto LABEL_60;
            }
LABEL_47:
            v67 = (PVOID)(a2 + 648);
            v62 = TableInsertAsLeft;
          }
          else
          {
            v36 = (char *)RtlLookupElementGenericTableFullAvl(*v35, a, &v67, &v62);
            if ( v36 )
            {
              Parent = (PRTL_AVL_TABLE)(v36 - 32);
              goto LABEL_49;
            }
          }
          Parent = 0LL;
          goto LABEL_49;
        }
LABEL_35:
        NodeOrParent = (PVOID)(a2 + 600);
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v32 = (char *)RtlLookupElementGenericTableFullAvl(*v31, &a[-6], &NodeOrParent, &SearchResult);
        if ( v32 )
        {
          Parent = (PRTL_AVL_TABLE)(v32 - 32);
          goto LABEL_37;
        }
      }
      Parent = 0LL;
      goto LABEL_37;
    }
    return 3221225485LL;
  }
  if ( v69 )
  {
    v41 = 1;
    v57 = 1;
    goto LABEL_85;
  }
LABEL_69:
  v41 = 0;
  v57 = 0;
  if ( Src && v25 && (unsigned __int8)(*(_BYTE *)(v25 + 26) - 1) <= 0xFDu )
    goto LABEL_72;
LABEL_85:
  LOBYTE(v25) = a7;
  LOBYTE(v23) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v17 + 184))(
    v71,
    v23,
    v74,
    v25,
    v77,
    &v58);
  PtGetExactMatch(*(_QWORD *)(v12 + 512), v77, v58, 0LL, &v75);
  v45 = v75;
  if ( !v75 )
    goto LABEL_111;
  *(_QWORD *)v70 = v75;
  v46 = v75;
  while ( a2 != -16 && *(_QWORD *)(a2 + 16) != *(_QWORD *)(*(_QWORD *)(v46 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v46 + 152), *(unsigned __int16 *)(*(_QWORD *)(v60 + 16) + 6LL)) )
  {
    v46 = *(_QWORD *)(v46 + 8) - 8LL;
    if ( v46 == v45 )
    {
      v46 = 0LL;
      break;
    }
  }
  if ( !v46 )
  {
    v41 = v57;
LABEL_111:
    if ( v59 )
    {
      if ( v59 <= 0 )
        goto LABEL_131;
      if ( v59 <= 2 )
      {
LABEL_116:
        if ( a8 == 3 && *(_DWORD *)(a2 + 516) >= 0x64u )
        {
          v16 = -1073741670;
        }
        else
        {
          v48 = NeighborUnderNSLock;
          if ( v41 )
            v48 = v69;
          UnicastRoute = IppCreateUnicastRoute(v65[0], (int)v77, v58, v70[0], a2, v41, v48, Src);
          if ( UnicastRoute )
          {
            if ( *(_BYTE *)(v60 + 17611) )
            {
              if ( a8 == 3 && ++*(_DWORD *)(a2 + 516) == 100 )
              {
                ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
                v52 = ErrorLogEntry;
                if ( ErrorLogEntry )
                {
                  memset(ErrorLogEntry, 0, 0x30uLL);
                  v52[3] = -2147479443;
                  IoWriteErrorLogEntry(v52);
                }
                v41 = v57;
              }
            }
            *(_DWORD *)(UnicastRoute + 40) = a8;
            *(_BYTE *)(UnicastRoute + 64) = 0;
            v53 = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)(UnicastRoute + 108) = 256;
            *(_DWORD *)(UnicastRoute + 112) = 3;
            v54 = (v53 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *(_DWORD *)(UnicastRoute + 100) = -1;
            *(_DWORD *)(UnicastRoute + 104) = -1;
            *(_DWORD *)(UnicastRoute + 96) = (v54 + ((v53 / 0x2710 - v54) >> 1)) >> 8;
            v55 = v41 & 1 | *(_BYTE *)(UnicastRoute + 28) & 0xFE | 8;
            *(_BYTE *)(UnicastRoute + 29) |= 3u;
            *(_BYTE *)(UnicastRoute + 28) = v55 & 0xEF | (16 * ((Src == 0LL) | 2));
            IppCreateBroadcastAddressForRoute(v77, v58, UnicastRoute);
            ++*(_DWORD *)(UnicastRoute + 36);
            _InterlockedAdd((volatile signed __int32 *)(UnicastRoute + 32), 1u);
            *v72 = UnicastRoute;
            if ( (dword_1C01CFF34 & 0x40) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v65, UnicastRoute);
          }
          else
          {
            v50 = IppRouteTrace(
                    3,
                    (unsigned int)"Failed to allocate route",
                    *(_QWORD *)(*(_QWORD *)v65 + 40LL),
                    v71,
                    a5,
                    a2,
                    (__int64)Src);
            LODWORD(v50) = HIDWORD(KeGetPcr()[1].LockArray);
            v16 = -1073741670;
            ++*(_DWORD *)(192 * v50 + *(_QWORD *)(v60 + 18184) + 168);
          }
        }
        goto LABEL_133;
      }
      if ( v59 != 3 )
      {
        if ( v59 == 6 )
          goto LABEL_116;
LABEL_131:
        v16 = -1073741811;
        goto LABEL_133;
      }
    }
    v16 = -1073741275;
    goto LABEL_133;
  }
  if ( v59 )
  {
    if ( v59 == 1 )
    {
      v16 = -1073741270;
      goto LABEL_133;
    }
    if ( v59 <= 1 )
      goto LABEL_72;
    if ( v59 > 3 )
    {
      if ( v59 != 6 )
        goto LABEL_72;
      v47 = *(_DWORD *)(v46 + 36);
      if ( !v47 )
        goto LABEL_72;
      *(_DWORD *)(v46 + 36) = v47 + 1;
    }
  }
  if ( *(_BYTE *)(v46 + 128) )
  {
    v16 = -1073741790;
    goto LABEL_133;
  }
  if ( a8 != 3 || *(_DWORD *)(v46 + 40) == 3 || (int *)v60 != &Ipv4Global && (!a9 || !*(_DWORD *)(a9 + 4)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v46 + 32), 1u);
    *v72 = v46;
    goto LABEL_133;
  }
LABEL_72:
  v16 = -1073741811;
LABEL_133:
  if ( NeighborUnderNSLock )
  {
    if ( *(_DWORD *)(NeighborUnderNSLock + 4) == 2 )
    {
      v56 = *(_BYTE *)(NeighborUnderNSLock + 69);
      if ( (v56 & 1) == 0 && (v56 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 308LL), 1u);
        _InterlockedAdd(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 336LL) + 56LL),
          1u);
      }
    }
    if ( *(int *)(NeighborUnderNSLock + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NeighborUnderNSLock + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(NeighborUnderNSLock);
  }
  return v16;
}

/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C0025F44
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C0088EF4 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A98B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0175460 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C00266B8 (IppFindNeighborUnderNSLock.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0060378 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0064EAC (IppCreateAndInitializeNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppRouteTrace @ 0x1C008E3C4 (IppRouteTrace.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C008E540 (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateUnicastRoute @ 0x1C00A4D80 (IppCreateUnicastRoute.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppLogRouteChangeEvents @ 0x1C0155E94 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        IN6_ADDR *Buf1,
        __int64 a11,
        __int64 *a12)
{
  PRTL_AVL_TABLE v12; // rdi
  void *Src; // r14
  __int64 NeighborUnderNSLock; // r13
  _RTL_BALANCED_LINKS *RightChild; // r15
  unsigned int v18; // ebx
  _RTL_BALANCED_LINKS *v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned __int8 v23; // r8
  char v24; // di
  __int64 v25; // r15
  _QWORD *v26; // rcx
  __int64 v27; // rdi
  unsigned int v29; // ecx
  PRTL_AVL_TABLE *v30; // r15
  _RTL_BALANCED_LINKS *v31; // rax
  void *Parent_high; // rcx
  PRTL_AVL_TABLE Parent; // rdi
  size_t v34; // rax
  PRTL_AVL_TABLE *v35; // r15
  _RTL_BALANCED_LINKS *v36; // rax
  void *v37; // rcx
  PRTL_AVL_TABLE *v38; // r15
  _RTL_BALANCED_LINKS *v39; // rax
  void *v40; // rcx
  __int64 MulticastAddressOnInterfaceUnderLock; // r10
  int v42; // r11d
  unsigned int v43; // r15d
  __int64 v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 UnicastRoute; // r15
  unsigned __int64 v49; // kr00_8
  __int64 v50; // rdx
  char v51; // cl
  size_t v52; // rax
  __int64 AddressOnInterfaceUnderLock; // rax
  BOOLEAN v54; // al
  char *v55; // rax
  char *v56; // rax
  char *v57; // rax
  size_t v58; // rax
  int v59; // eax
  __int64 v60; // rax
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v62; // rdi
  char v63; // [rsp+40h] [rbp-B9h]
  unsigned __int16 v64; // [rsp+44h] [rbp-B5h] BYREF
  PVOID v65; // [rsp+48h] [rbp-B1h] BYREF
  unsigned int v66; // [rsp+50h] [rbp-A9h]
  TABLE_SEARCH_RESULT v67; // [rsp+54h] [rbp-A5h] BYREF
  _RTL_BALANCED_LINKS *v68; // [rsp+58h] [rbp-A1h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-99h] BYREF
  TABLE_SEARCH_RESULT v70; // [rsp+64h] [rbp-95h] BYREF
  int v71[2]; // [rsp+68h] [rbp-91h]
  PVOID v72; // [rsp+70h] [rbp-89h] BYREF
  __int64 *v73; // [rsp+78h] [rbp-81h]
  int v74[2]; // [rsp+80h] [rbp-79h]
  __int64 v75; // [rsp+88h] [rbp-71h]
  __int64 v76; // [rsp+90h] [rbp-69h]
  PVOID NodeOrParent; // [rsp+98h] [rbp-61h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-59h]
  __int64 v79; // [rsp+A8h] [rbp-51h] BYREF
  __int64 v80; // [rsp+B0h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-41h] BYREF
  int v82[8]; // [rsp+D0h] [rbp-29h] BYREF

  v12 = *a2;
  Src = Buf1;
  *(_QWORD *)v74 = 0LL;
  NeighborUnderNSLock = 0LL;
  RightChild = v12[1].BalancedRoot.RightChild;
  v18 = 0;
  v80 = a6;
  v76 = a11;
  v73 = a12;
  v19 = RightChild[5].RightChild;
  v75 = a4;
  v78 = a3;
  *(_QWORD *)v71 = v12;
  v68 = RightChild;
  v20 = ((__int64 (__fastcall *)(__int64))v19)(a4);
  if ( v20 == 1 && (*((_BYTE *)a2 + 394) & 2) != 0 || v20 == 3 && (*((_BYTE *)a2 + 394) & 1) != 0 )
    return 3221225659LL;
  v22 = a9;
  if ( a9 )
  {
    if ( *(_DWORD *)(a9 + 8) > *(_DWORD *)(a9 + 4) )
      return 3221225485LL;
    v23 = *(_BYTE *)a9;
    if ( *(_BYTE *)a9 != 0xFF )
    {
      if ( v23 > a5 )
        return 3221225485LL;
      v21 = 8 * (unsigned int)HIWORD(v12[1].BalancedRoot.RightChild->RightChild->Parent);
      if ( v23 > (int)v21 )
        return 3221225485LL;
    }
    if ( *(_DWORD *)(a9 + 12) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
  }
  if ( Buf1 )
  {
    v29 = ((__int64 (__fastcall *)(IN6_ADDR *))RightChild[5].RightChild)(Buf1);
    v66 = v29;
    if ( (int *)(*a2)[1].BalancedRoot.RightChild == &Ipv4Global && v29 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, Buf1);
      if ( AddressOnInterfaceUnderLock )
      {
        v66 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    if ( ((int (__fastcall *)(IN6_ADDR *))RightChild[5].RightChild)(Buf1) > 2 )
      return 3221225485LL;
    if ( HIDWORD(a2[5]->BalancedRoot.RightChild) != 24 )
    {
LABEL_33:
      if ( ((unsigned int (__fastcall *)(IN6_ADDR *))(*a2)[1].BalancedRoot.RightChild[5].RightChild)(Buf1) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, Buf1);
        goto LABEL_53;
      }
      v30 = a2 + 74;
      v31 = (*a2)[1].BalancedRoot.RightChild->RightChild;
      Parent_high = (void *)HIWORD(v31->Parent);
      if ( a2[75] )
      {
        Parent = *v30;
        if ( *v30 != (PRTL_AVL_TABLE)v30 )
        {
          v34 = HIWORD(v31->Parent);
          v65 = Parent_high;
          while ( memcmp(&Parent[1].BalancedRoot.Balance, Buf1, v34) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            v34 = (size_t)v65;
            if ( Parent == (PRTL_AVL_TABLE)v30 )
              goto LABEL_39;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
LABEL_41:
          if ( Parent )
            goto LABEL_113;
          v35 = a2 + 80;
          v36 = (*a2)[1].BalancedRoot.RightChild->RightChild;
          v37 = (void *)HIWORD(v36->Parent);
          if ( a2[81] )
          {
            Parent = *v35;
            if ( *v35 == (PRTL_AVL_TABLE)v35 )
            {
LABEL_44:
              v72 = a2 + 80;
              v70 = TableInsertAsLeft;
LABEL_45:
              Parent = 0LL;
              goto LABEL_46;
            }
            v52 = HIWORD(v36->Parent);
            v65 = v37;
            while ( memcmp(&Parent->OrderedPointer, Buf1, v52) )
            {
              Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
              v52 = (size_t)v65;
              if ( Parent == (PRTL_AVL_TABLE)v35 )
                goto LABEL_44;
            }
            v72 = Parent;
            v70 = TableFoundNode;
          }
          else
          {
            v56 = (char *)RtlLookupElementGenericTableFullAvl(*v35, Buf1, &v72, &v70);
            if ( !v56 )
              goto LABEL_45;
            Parent = (PRTL_AVL_TABLE)(v56 - 32);
          }
LABEL_46:
          if ( Parent )
            goto LABEL_113;
          v38 = a2 + 77;
          v39 = (*a2)[1].BalancedRoot.RightChild->RightChild;
          v40 = (void *)HIWORD(v39->Parent);
          if ( a2[78] )
          {
            Parent = *v38;
            if ( *v38 == (PRTL_AVL_TABLE)v38 )
            {
LABEL_49:
              v65 = a2 + 77;
              v67 = TableInsertAsLeft;
LABEL_50:
              Parent = 0LL;
              goto LABEL_51;
            }
            v58 = HIWORD(v39->Parent);
            v65 = v40;
            while ( memcmp(&Parent->OrderedPointer, Buf1, v58) )
            {
              Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
              v58 = (size_t)v65;
              if ( Parent == (PRTL_AVL_TABLE)v38 )
                goto LABEL_49;
            }
            v65 = Parent;
            v67 = TableFoundNode;
          }
          else
          {
            v57 = (char *)RtlLookupElementGenericTableFullAvl(*v38, Buf1, &v65, &v67);
            if ( !v57 )
              goto LABEL_50;
            Parent = (PRTL_AVL_TABLE)(v57 - 32);
          }
LABEL_51:
          if ( !Parent )
          {
            MulticastAddressOnInterfaceUnderLock = 0LL;
LABEL_53:
            v42 = 1;
            goto LABEL_54;
          }
LABEL_113:
          CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
LABEL_54:
          if ( !MulticastAddressOnInterfaceUnderLock )
            goto LABEL_55;
          if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == v42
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
LABEL_55:
            v43 = v66;
            Src = (void *)(-(__int64)(v66 != 0) & (unsigned __int64)Buf1);
            if ( Src )
            {
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a2 + 36, &LockHandle);
              while ( *((_DWORD *)a2 + 74) )
                ;
              v44 = v78;
              if ( v43 == 2 )
                v43 = 1;
              NeighborUnderNSLock = IppFindNeighborUnderNSLock(a2, v78, Src);
              if ( !NeighborUnderNSLock )
                NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a2, v44, Src, v43);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( !NeighborUnderNSLock )
              {
                LODWORD(v45) = HIDWORD(KeGetPcr()[1].LockArray);
                ++*(_DWORD *)(192 * v45 + *(_QWORD *)&v68[631].Balance + 168);
                return 3221225626LL;
              }
            }
          }
          v22 = a9;
          RightChild = v68;
          goto LABEL_10;
        }
LABEL_39:
        NodeOrParent = a2 + 74;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v55 = (char *)RtlLookupElementGenericTableFullAvl(*v30, &Buf1[-6], &NodeOrParent, &SearchResult);
        if ( v55 )
        {
          Parent = (PRTL_AVL_TABLE)(v55 - 32);
          goto LABEL_41;
        }
      }
      Parent = 0LL;
      goto LABEL_41;
    }
    if ( *(_WORD *)&RightChild->Reserved[3] == 23 )
    {
      v54 = IN6_IS_ADDR_LOOPBACK(Buf1);
    }
    else
    {
      if ( Buf1->u.Byte[0] == 127 )
        return 3221225485LL;
      v54 = 0;
    }
    if ( !v54 )
      goto LABEL_33;
    return 3221225485LL;
  }
  if ( v76 )
  {
    v24 = 1;
    v63 = 1;
    goto LABEL_13;
  }
LABEL_10:
  v24 = 0;
  v63 = 0;
  if ( Src && v22 && (unsigned __int8)(*(_BYTE *)(v22 + 26) - 1) <= 0xFDu )
    return 3221225485LL;
LABEL_13:
  LOBYTE(v22) = a7;
  LOBYTE(v21) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))&RightChild[5].Balance)(
    v75,
    v21,
    v80,
    v22,
    v82,
    &v64);
  PtGetExactMatch(*(_QWORD *)(*(_QWORD *)v71 + 512LL), v82, v64, 0LL, &v79);
  v25 = v79;
  if ( !v79 )
    goto LABEL_68;
  *(_QWORD *)v74 = v79;
  v26 = a2 + 2;
  v27 = v79;
  while ( v26 && *v26 != *(_QWORD *)(*(_QWORD *)(v27 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v27 + 152), HIWORD(v68->RightChild->Parent)) )
  {
    v26 = a2 + 2;
    v27 = *(_QWORD *)(v27 + 8) - 8LL;
    if ( v27 == v25 )
    {
      v27 = 0LL;
      break;
    }
  }
  if ( !v27 )
  {
    v24 = v63;
LABEL_68:
    if ( a1 )
    {
      if ( a1 <= 0 )
        goto LABEL_140;
      if ( a1 <= 2 )
      {
LABEL_71:
        if ( a8 != 3 || *((_DWORD *)a2 + 127) < 0x64u )
        {
          v47 = NeighborUnderNSLock;
          if ( v24 )
            v47 = v76;
          UnicastRoute = IppCreateUnicastRoute(v71[0], (int)v82, v64, v74[0], (__int64)a2, v24, v47, Src);
          if ( UnicastRoute )
          {
            if ( a8 == 3 )
            {
              if ( BYTE6((*a2)[1].BalancedRoot.RightChild[546].LeftChild) )
              {
                if ( ++*((_DWORD *)a2 + 127) == 100 )
                {
                  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
                  v62 = ErrorLogEntry;
                  if ( ErrorLogEntry )
                  {
                    memset(ErrorLogEntry, 0, 0x30uLL);
                    v62[3] = -2147479443;
                    IoWriteErrorLogEntry(v62);
                  }
                  v24 = v63;
                }
              }
            }
            *(_DWORD *)(UnicastRoute + 40) = a8;
            *(_BYTE *)(UnicastRoute + 64) = 0;
            v49 = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)(UnicastRoute + 108) = 256;
            *(_DWORD *)(UnicastRoute + 112) = 3;
            v50 = (v49 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *(_DWORD *)(UnicastRoute + 100) = -1;
            *(_DWORD *)(UnicastRoute + 104) = -1;
            *(_DWORD *)(UnicastRoute + 96) = (v50 + ((v49 / 0x2710 - v50) >> 1)) >> 8;
            v51 = v24 & 1 | *(_BYTE *)(UnicastRoute + 28) & 0xFE | 8;
            *(_BYTE *)(UnicastRoute + 29) |= 3u;
            *(_BYTE *)(UnicastRoute + 28) = v51 & 0xEF | (16 * ((Src == 0LL) | 2));
            IppCreateBroadcastAddressForRoute(v82, v64, UnicastRoute);
            ++*(_DWORD *)(UnicastRoute + 36);
            _InterlockedAdd((volatile signed __int32 *)(UnicastRoute + 32), 1u);
            *v73 = UnicastRoute;
            if ( (dword_1C01BECB4 & 0x40) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v71, UnicastRoute);
          }
          else
          {
            v60 = IppRouteTrace(
                    3,
                    (unsigned int)"Failed to allocate route",
                    *(_QWORD *)(*(_QWORD *)v71 + 120LL),
                    v75,
                    a5,
                    (__int64)a2,
                    (__int64)Src);
            LODWORD(v60) = HIDWORD(KeGetPcr()[1].LockArray);
            v18 = -1073741670;
            ++*(_DWORD *)(192 * v60 + *(_QWORD *)&v68[631].Balance + 168);
          }
          goto LABEL_28;
        }
        return 3221225626LL;
      }
      if ( a1 != 3 )
      {
        if ( a1 == 6 )
          goto LABEL_71;
LABEL_140:
        v18 = -1073741811;
        goto LABEL_28;
      }
    }
    v18 = -1073741275;
    goto LABEL_28;
  }
  if ( !a1 )
    goto LABEL_24;
  if ( a1 == 1 )
  {
    v18 = -1073741270;
    goto LABEL_28;
  }
  if ( a1 <= 1 )
    goto LABEL_134;
  if ( a1 <= 3 )
    goto LABEL_24;
  if ( a1 != 6 || (v59 = *(_DWORD *)(v27 + 36)) == 0 )
  {
LABEL_134:
    v18 = -1073741811;
    goto LABEL_28;
  }
  *(_DWORD *)(v27 + 36) = v59 + 1;
LABEL_24:
  if ( *(_BYTE *)(v27 + 128) )
  {
    v18 = -1073741790;
  }
  else
  {
    if ( a8 == 3
      && *(_DWORD *)(v27 + 40) != 3
      && (v68 == (_RTL_BALANCED_LINKS *)&Ipv4Global || a9 && *(_DWORD *)(a9 + 4)) )
    {
      goto LABEL_140;
    }
    _InterlockedAdd((volatile signed __int32 *)(v27 + 32), 1u);
    *v73 = v27;
  }
LABEL_28:
  if ( NeighborUnderNSLock )
  {
    if ( *(_DWORD *)(NeighborUnderNSLock + 4) == 2 && (*(_BYTE *)(NeighborUnderNSLock + 69) & 9) == 8 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 308LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 328LL) + 56LL), 1u);
    }
    v46 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(NeighborUnderNSLock + 4), 0xFFFFFFFF);
    if ( (_DWORD)v46 == 1 )
      IppCleanupNeighbor(NeighborUnderNSLock, v46);
  }
  return v18;
}

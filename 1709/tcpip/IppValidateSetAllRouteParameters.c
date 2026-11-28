/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C006EA58
 * Callers:
 *     IppUpdateUnicastRouteUnderLock @ 0x1C006BA84 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv4SetAllRouteParameters @ 0x1C009F3F0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C019ABA0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C001B36C (IppFindAddressOnInterfaceUnderLock.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppRouteTrace @ 0x1C006B550 (IppRouteTrace.c)
 *     IppCreateUnicastRoute @ 0x1C006B5D4 (IppCreateUnicastRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C006B784 (IppCreateBroadcastAddressForRoute.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C009F180 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppLogRouteChangeEvents @ 0x1C016AAE4 (IppLogRouteChangeEvents.c)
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
        __int64 Buf2,
        __int64 a11,
        __int64 *a12)
{
  __int64 v12; // r13
  int v13; // ebx
  __int64 v14; // r12
  void *Src; // r14
  __int64 v17; // r15
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64); // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned __int8 v23; // r8
  unsigned int v24; // eax
  int v25; // eax
  __int64 v26; // r12
  __int64 v27; // rdi
  unsigned int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  PRTL_AVL_TABLE *v33; // r12
  PRTL_AVL_TABLE Parent; // rdi
  size_t v35; // r13
  PRTL_AVL_TABLE *v36; // r12
  PRTL_AVL_TABLE *v37; // r12
  __int64 MulticastAddressOnInterfaceUnderLock; // r10
  int v39; // r12d
  __int64 v40; // rax
  __int64 v41; // r13
  __int64 v42; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v43; // r12
  unsigned int v44; // eax
  unsigned int v45; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v47; // bx
  __int64 v48; // r13
  _LIST_ENTRY **p_Blink; // rdi
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 UnicastRoute; // rdi
  unsigned __int64 v53; // rcx
  size_t v54; // r13
  __int64 AddressOnInterfaceUnderLock; // rax
  BOOLEAN v56; // al
  char *v57; // rax
  char *v58; // rax
  char *v59; // rax
  size_t v60; // r13
  char v61; // al
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // rax
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v66; // rsi
  bool v67; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v68; // [rsp+44h] [rbp-BCh] BYREF
  int v69; // [rsp+48h] [rbp-B8h]
  __int64 v70; // [rsp+50h] [rbp-B0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+58h] [rbp-A8h] BYREF
  TABLE_SEARCH_RESULT v72; // [rsp+5Ch] [rbp-A4h] BYREF
  TABLE_SEARCH_RESULT v73; // [rsp+60h] [rbp-A0h] BYREF
  int v74; // [rsp+64h] [rbp-9Ch]
  int v75; // [rsp+68h] [rbp-98h]
  int v76[2]; // [rsp+70h] [rbp-90h]
  unsigned int v77; // [rsp+78h] [rbp-88h]
  PVOID NodeOrParent; // [rsp+80h] [rbp-80h] BYREF
  PVOID v79; // [rsp+88h] [rbp-78h] BYREF
  PVOID v80; // [rsp+90h] [rbp-70h] BYREF
  __int64 v81; // [rsp+98h] [rbp-68h]
  __int64 v82; // [rsp+A0h] [rbp-60h]
  int v83[2]; // [rsp+A8h] [rbp-58h]
  __int64 v84; // [rsp+B0h] [rbp-50h]
  __int64 *v85; // [rsp+B8h] [rbp-48h]
  __int64 v86; // [rsp+C0h] [rbp-40h]
  __int64 v87; // [rsp+C8h] [rbp-38h]
  __int64 v88; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  int v92[8]; // [rsp+120h] [rbp+20h] BYREF

  v12 = *(_QWORD *)a2;
  v13 = 0;
  v14 = a4;
  Src = (void *)Buf2;
  *(_QWORD *)v83 = 0LL;
  v17 = 0LL;
  v18 = *(_QWORD *)(v12 + 40);
  v87 = a6;
  v82 = a11;
  v74 = a1;
  v85 = a12;
  v19 = *(__int64 (__fastcall **)(__int64))(v18 + 176);
  v84 = a4;
  v81 = a3;
  *(_QWORD *)v76 = v12;
  v70 = v18;
  v75 = 0;
  v20 = v19(a4);
  if ( v20 == 1 && (*(_BYTE *)(a2 + 402) & 2) != 0 || v20 == 3 && (*(_BYTE *)(a2 + 402) & 1) != 0 )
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
      v21 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
      if ( v23 > (unsigned int)v21 )
        return 3221225485LL;
    }
    if ( *(_DWORD *)(a9 + 12) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v24 = *(_DWORD *)(a9 + 28);
    if ( v24 != -1 && v24 > 1 )
      return 3221225485LL;
  }
  if ( !Buf2 )
  {
    v67 = v82 != 0;
    goto LABEL_11;
  }
  v29 = (*(__int64 (__fastcall **)(__int64))(v18 + 176))(Buf2);
  v32 = v29;
  v69 = v29;
  if ( *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v29 == 1 )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, Buf2);
    if ( AddressOnInterfaceUnderLock )
    {
      v69 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
      IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
    }
  }
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64))(v18 + 176))(Buf2, v30, v31, v32) > 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 40) + 20LL) == 24 )
  {
    if ( *(_WORD *)(v18 + 28) == 23 )
    {
      v56 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)Buf2);
    }
    else
    {
      if ( *(_BYTE *)Buf2 == 127 )
        return 3221225485LL;
      v56 = 0;
    }
    if ( v56 )
      return 3221225485LL;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 176LL))(Buf2) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, Buf2);
    goto LABEL_53;
  }
  v33 = (PRTL_AVL_TABLE *)(a2 + 600);
  if ( !*(_QWORD *)(a2 + 608) )
  {
    v57 = (char *)RtlLookupElementGenericTableFullAvl(*v33, (PVOID)(Buf2 - 96), &NodeOrParent, &SearchResult);
    if ( v57 )
    {
      Parent = (PRTL_AVL_TABLE)(v57 - 32);
      goto LABEL_41;
    }
LABEL_40:
    Parent = 0LL;
    goto LABEL_41;
  }
  Parent = *v33;
  if ( *v33 == (PRTL_AVL_TABLE)v33 )
  {
LABEL_39:
    NodeOrParent = (PVOID)(a2 + 600);
    SearchResult = TableInsertAsLeft;
    goto LABEL_40;
  }
  v35 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
  while ( memcmp(&Parent[1].BalancedRoot.Balance, (const void *)Buf2, v35) )
  {
    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    if ( Parent == (PRTL_AVL_TABLE)v33 )
      goto LABEL_39;
  }
  NodeOrParent = Parent;
  SearchResult = TableFoundNode;
LABEL_41:
  if ( Parent )
    goto LABEL_131;
  v36 = (PRTL_AVL_TABLE *)(a2 + 648);
  if ( *(_QWORD *)(a2 + 656) )
  {
    Parent = *v36;
    if ( *v36 == (PRTL_AVL_TABLE)v36 )
    {
LABEL_44:
      v79 = (PVOID)(a2 + 648);
      v72 = TableInsertAsLeft;
LABEL_45:
      Parent = 0LL;
      goto LABEL_46;
    }
    v54 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
    while ( memcmp(&Parent->OrderedPointer, (const void *)Buf2, v54) )
    {
      Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
      if ( Parent == (PRTL_AVL_TABLE)v36 )
        goto LABEL_44;
    }
    v79 = Parent;
    v72 = TableFoundNode;
  }
  else
  {
    v58 = (char *)RtlLookupElementGenericTableFullAvl(*v36, (PVOID)Buf2, &v79, &v72);
    if ( !v58 )
      goto LABEL_45;
    Parent = (PRTL_AVL_TABLE)(v58 - 32);
  }
LABEL_46:
  if ( !Parent )
  {
    v37 = (PRTL_AVL_TABLE *)(a2 + 624);
    if ( *(_QWORD *)(a2 + 632) )
    {
      Parent = *v37;
      if ( *v37 == (PRTL_AVL_TABLE)v37 )
      {
LABEL_49:
        v80 = (PVOID)(a2 + 624);
        v73 = TableInsertAsLeft;
LABEL_50:
        Parent = 0LL;
        goto LABEL_51;
      }
      v60 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
      while ( memcmp(&Parent->OrderedPointer, (const void *)Buf2, v60) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)v37 )
          goto LABEL_49;
      }
      v80 = Parent;
      v73 = TableFoundNode;
    }
    else
    {
      v59 = (char *)RtlLookupElementGenericTableFullAvl(*v37, (PVOID)Buf2, &v80, &v73);
      if ( !v59 )
        goto LABEL_50;
      Parent = (PRTL_AVL_TABLE)(v59 - 32);
    }
LABEL_51:
    if ( !Parent )
    {
      MulticastAddressOnInterfaceUnderLock = 0LL;
      goto LABEL_53;
    }
  }
LABEL_131:
  CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
LABEL_53:
  if ( !MulticastAddressOnInterfaceUnderLock )
    goto LABEL_54;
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
LABEL_54:
    v39 = v69;
    Src = (void *)(-(__int64)(v69 != 0) & Buf2);
    if ( Src )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 288), &LockHandle);
      while ( *(_DWORD *)(a2 + 296) )
        ;
      v40 = *(_QWORD *)a2;
      if ( v69 == 2 )
        v39 = 1;
      v41 = *(_QWORD *)(a2 + 336);
      v69 = v39;
      v42 = *(_QWORD *)(v40 + 40);
      v86 = v41;
      v43 = (_RTL_DYNAMIC_HASH_TABLE *)(v41 + 16);
      v77 = *(unsigned __int16 *)(*(_QWORD *)(v42 + 16) + 6LL);
      v44 = RtlCompute37Hash((unsigned int)g_37HashSeed, Src, v77);
      v45 = RtlCompute37Hash(v44, a2 + 8, 4LL) | 0x80000000;
      *(_OWORD *)&Context.ChainHead = 0LL;
      _InterlockedAdd((volatile signed __int32 *)(v41 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, &v90);
        _InterlockedAdd((volatile signed __int32 *)(v41 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
      }
      NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v41 + 16), v45, &Context);
      if ( NextEntryHashTable )
      {
        v47 = v77;
        v48 = v81;
        do
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( NextEntryHashTable[-2].Signature == a2
            && (!v48 || p_Blink[2] == (_LIST_ENTRY *)v48)
            && !memcmp(p_Blink + 26, Src, v47)
            && (!v17 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v17 + 64)) )
          {
            v17 = (__int64)p_Blink;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(v43, &Context);
        }
        while ( NextEntryHashTable );
        v13 = v75;
        v41 = v86;
        if ( v17 )
        {
          if ( *(_DWORD *)(v17 + 4) == 1 )
          {
            v61 = *(_BYTE *)(v17 + 69);
            if ( (v61 & 1) == 0 && (v61 & 8) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(a2 + 308));
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 336) + 56LL));
              if ( *(_DWORD *)(a2 + 308) < v13 )
                *(_DWORD *)(a2 + 308) &= v13;
              v62 = *(_QWORD *)(a2 + 336);
              if ( *(_DWORD *)(v62 + 56) < v13 )
                *(_DWORD *)(v62 + 56) &= v13;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v17 + 4), 1u);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
      if ( !v17 )
        v17 = IppCreateAndInitializeNeighbor(a2, v81, Src, v69);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( !v17 )
      {
        LODWORD(v50) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v50 + *(_QWORD *)(v70 + 18192) + 168);
        return 3221225626LL;
      }
    }
  }
  v22 = a9;
  v18 = v70;
  v12 = *(_QWORD *)v76;
  v14 = v84;
  v67 = 0;
LABEL_11:
  if ( v22 )
  {
    if ( !Src )
    {
      v25 = *(_DWORD *)(v22 + 28);
      if ( v25 == -1 || !v25 )
        goto LABEL_14;
      return 3221225485LL;
    }
    if ( (unsigned __int8)(*(_BYTE *)(v22 + 26) - 1) <= 0xFDu )
      return 3221225485LL;
  }
LABEL_14:
  LOBYTE(v22) = a7;
  LOBYTE(v21) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v18 + 184))(
    v14,
    v21,
    v87,
    v22,
    v92,
    &v68);
  PtGetExactMatch(*(_QWORD *)(v12 + 512), v92, v68, 0LL, &v88);
  v26 = v88;
  if ( !v88 )
    goto LABEL_86;
  *(_QWORD *)v83 = v88;
  v27 = v88;
  while ( a2 != -16 && *(_QWORD *)(a2 + 16) != *(_QWORD *)(*(_QWORD *)(v27 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v27 + 160), *(unsigned __int16 *)(*(_QWORD *)(v70 + 16) + 6LL)) )
  {
    v27 = *(_QWORD *)(v27 + 8) - 8LL;
    if ( v27 == v26 )
    {
      v27 = 0LL;
      break;
    }
  }
  if ( !v27 )
  {
LABEL_86:
    if ( v74 )
    {
      if ( v74 <= 0 )
        goto LABEL_169;
      if ( v74 <= 2 )
      {
LABEL_89:
        if ( a8 != 3 || *(_DWORD *)(a2 + 516) < 0x64u )
        {
          v51 = v17;
          if ( v67 )
            v51 = v82;
          UnicastRoute = IppCreateUnicastRoute(*(__int64 *)v76, (__int64)v92, v68, *(_QWORD **)v83, a2, v67, v51, Src);
          if ( UnicastRoute )
          {
            if ( a8 == 3 )
            {
              if ( *(_BYTE *)(v70 + 17626) )
              {
                if ( ++*(_DWORD *)(a2 + 516) == 100 )
                {
                  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
                  v66 = ErrorLogEntry;
                  if ( ErrorLogEntry )
                  {
                    memset(ErrorLogEntry, 0, 0x30uLL);
                    v66[3] = -2147479443;
                    IoWriteErrorLogEntry(v66);
                  }
                }
              }
            }
            *(_DWORD *)(UnicastRoute + 40) = a8;
            *(_BYTE *)(UnicastRoute + 64) = 0;
            v53 = MEMORY[0xFFFFF78000000008];
            *(_BYTE *)(UnicastRoute + 29) |= 3u;
            *(_DWORD *)(UnicastRoute + 108) = 256;
            *(_DWORD *)(UnicastRoute + 112) = 3;
            *(_DWORD *)(UnicastRoute + 100) = -1;
            *(_DWORD *)(UnicastRoute + 104) = -1;
            *(_DWORD *)(UnicastRoute + 96) = v53 / 0x2710 / 0x1F4;
            *(_BYTE *)(UnicastRoute + 28) = (Src == 0LL ? 0x10 : 0) | v67 & 0xEF | *(_BYTE *)(UnicastRoute + 28) & 0xEE | 0x28;
            IppCreateBroadcastAddressForRoute((__int64)v92, v68, UnicastRoute);
            ++*(_DWORD *)(UnicastRoute + 36);
            _InterlockedAdd((volatile signed __int32 *)(UnicastRoute + 32), 1u);
            *v85 = UnicastRoute;
            if ( (dword_1C01F6F34 & 0x40) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v76, UnicastRoute);
          }
          else
          {
            v64 = IppRouteTrace(
                    3u,
                    (__int64)"Failed to allocate route",
                    *(int **)(*(_QWORD *)v76 + 40LL),
                    v84,
                    a5,
                    a2,
                    (__int64)Src);
            LODWORD(v64) = HIDWORD(KeGetPcr()[1].LockArray);
            v13 = -1073741670;
            ++*(_DWORD *)(192 * v64 + *(_QWORD *)(v70 + 18192) + 168);
          }
          goto LABEL_28;
        }
        return 3221225626LL;
      }
      if ( v74 != 3 )
      {
        if ( v74 == 6 )
          goto LABEL_89;
LABEL_169:
        v13 = -1073741811;
        goto LABEL_28;
      }
    }
    v13 = -1073741275;
    goto LABEL_28;
  }
  if ( !v74 )
    goto LABEL_24;
  if ( v74 == 1 )
  {
    v13 = -1073741270;
    goto LABEL_28;
  }
  if ( v74 <= 1 )
    goto LABEL_162;
  if ( v74 <= 3 )
    goto LABEL_24;
  if ( v74 != 6 || (v63 = *(_DWORD *)(v27 + 36)) == 0 )
  {
LABEL_162:
    v13 = -1073741811;
    goto LABEL_28;
  }
  *(_DWORD *)(v27 + 36) = v63 + 1;
LABEL_24:
  if ( *(_BYTE *)(v27 + 141) )
  {
    v13 = -1073741790;
  }
  else
  {
    if ( a8 == 3 && *(_DWORD *)(v27 + 40) != 3 && ((int *)v70 == &Ipv4Global || a9 && *(_DWORD *)(a9 + 4)) )
      goto LABEL_169;
    _InterlockedAdd((volatile signed __int32 *)(v27 + 32), 1u);
    *v85 = v27;
  }
LABEL_28:
  if ( v17 )
  {
    if ( *(_DWORD *)(v17 + 4) == 2 && (*(_BYTE *)(v17 + 69) & 9) == 8 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v17 + 8) + 308LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 336LL) + 56LL), 1u);
    }
    if ( *(int *)(v17 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v17);
  }
  return (unsigned int)v13;
}

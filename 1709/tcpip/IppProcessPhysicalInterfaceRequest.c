/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0014A90 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppReferencePath @ 0x1C0011288 (IppReferencePath.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IpNlpReferenceNextHop @ 0x1C0052F50 (IpNlpReferenceNextHop.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindAddressInScope @ 0x1C00A270C (IppFindAddressInScope.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0166C88 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCanonicalizeScopeId @ 0x1C017412C (IppCanonicalizeScopeId.c)
 *     IppInsertDiscoveryContext @ 0x1C01851D4 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  IN6_ADDR *v3; // rax
  volatile signed __int32 *v4; // r15
  __int64 v5; // r13
  __int64 v7; // r14
  __int64 v8; // rsi
  unsigned int v9; // ebx
  KIRQL v10; // r12
  unsigned int v11; // r10d
  unsigned int v12; // edx
  _QWORD **v13; // rax
  _QWORD *i; // rcx
  int v15; // r8d
  IN6_ADDR *v16; // r12
  __int64 v17; // rax
  __int64 v18; // r13
  int v19; // eax
  int v20; // r8d
  volatile signed __int32 v21; // eax
  IN6_ADDR *v22; // rcx
  __int64 v23; // rax
  UCHAR *v24; // rdi
  KIRQL v25; // di
  _QWORD *j; // r8
  __int64 v27; // rdx
  volatile signed __int32 *v28; // r13
  int v29; // edi
  int InterfaceScopeZoneInline; // eax
  int Path; // ebx
  __int64 v32; // rbx
  KIRQL v33; // al
  unsigned int LockArray_high; // r13d
  __int64 v35; // r14
  int AllParameters; // eax
  __int64 v37; // rdx
  bool v38; // zf
  BOOLEAN v40; // al
  __int64 AddressInScope; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v47; // r13
  __int64 v48; // rax
  __int64 v49; // r12
  KIRQL v50; // di
  __int64 v51; // rdx
  __int64 *v52; // rdi
  _DWORD *v53; // rax
  unsigned int v54; // ecx
  _DWORD *v55; // rcx
  void *v56; // rcx
  char v57; // [rsp+60h] [rbp-A0h]
  char v58; // [rsp+61h] [rbp-9Fh]
  char v59; // [rsp+62h] [rbp-9Eh]
  KIRQL NewIrql; // [rsp+63h] [rbp-9Dh]
  bool v61; // [rsp+64h] [rbp-9Ch]
  unsigned int v62; // [rsp+68h] [rbp-98h] BYREF
  __int64 v63; // [rsp+70h] [rbp-90h]
  IN6_ADDR *a; // [rsp+78h] [rbp-88h]
  PVOID Context; // [rsp+80h] [rbp-80h]
  __int64 v66; // [rsp+88h] [rbp-78h]
  PVOID v67; // [rsp+90h] [rbp-70h] BYREF
  __int64 v68; // [rsp+98h] [rbp-68h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-58h]
  __int64 v71; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v74[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v75[608]; // [rsp+170h] [rbp+70h] BYREF

  v3 = *(IN6_ADDR **)(a1 + 16);
  v4 = 0LL;
  v71 = a3;
  v5 = a2;
  v66 = a2;
  a = v3;
  v59 = 0;
  v58 = 0;
  v61 = 0;
  v7 = 0LL;
  v63 = 0LL;
  v67 = 0LL;
  Context = 0LL;
  v68 = 0LL;
  memset(v75, 0, 0x258uLL);
  v8 = *(_QWORD *)(a1 + 56);
  v9 = 0;
  v69 = 0LL;
  v62 = 0;
  v70 = 0LL;
  v57 = 0;
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 64) == 16 )
    {
      *(_QWORD *)(v8 + 8) = 0LL;
      v10 = KfRaiseIrql(2u);
      _InterlockedAdd((volatile signed __int32 *)(v5 + 17744), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &LockHandle);
        _InterlockedAdd((volatile signed __int32 *)(v5 + 17744), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v11 = *(_DWORD *)(v5 + 17724);
      v12 = 0;
      if ( v11 )
      {
        do
        {
          v13 = (_QWORD **)(*(_QWORD *)(v5 + 17728) + 16LL * v12);
          for ( i = *v13; i != v13; i = (_QWORD *)*i )
          {
            v15 = *((_DWORD *)i - 12);
            if ( v15 > 0 && (!v4 || v15 < *v4) )
            {
              v4 = (volatile signed __int32 *)(i - 6);
              if ( v15 == 1 )
                goto LABEL_11;
            }
          }
          ++v12;
        }
        while ( v12 < v11 );
LABEL_11:
        v5 = v66;
        if ( v4 )
          _InterlockedAdd(v4 + 8, 1u);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
      KeLowerIrql(v10);
      if ( v4 )
      {
        v16 = a;
        if ( a->u.Word[0] == 23 )
        {
          v9 = *(_DWORD *)&a[1].u.Word[4];
          v17 = 8LL;
        }
        else
        {
          if ( a->u.Word[0] != 2 )
          {
            AllParameters = -1073741811;
            Path = -1073741811;
            goto LABEL_125;
          }
          v17 = 4LL;
        }
        v18 = *((_QWORD *)v4 + 5);
        a = (IN6_ADDR *)((char *)a + v17);
        v19 = (*(__int64 (**)(void))(v18 + 168))();
        if ( v9 >> 28 )
        {
          if ( v9 >> 28 != v19 )
            goto LABEL_104;
          v20 = 0xFFFFFFF;
        }
        else
        {
          v20 = 0xFFFFFFF;
          v9 = v9 & 0xFFFFFFF | (v19 << 28);
        }
        if ( (v9 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v9 & 0xFFFFFFF) != 0 )
            goto LABEL_104;
          v21 = *v4;
          v22 = a;
          goto LABEL_21;
        }
        v22 = a;
        if ( *(_WORD *)(v18 + 28) == 23 )
        {
          v40 = IN6_IS_ADDR_LOOPBACK(a);
        }
        else
        {
          if ( a->u.Byte[0] == 127 )
          {
LABEL_90:
            if ( (v9 & v20) != 0 )
              goto LABEL_104;
            v21 = *((_DWORD *)v4 + 7);
LABEL_21:
            v9 ^= v20 & (v9 ^ v21);
            goto LABEL_22;
          }
          v40 = 0;
        }
        if ( !v40 )
        {
LABEL_22:
          if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(v66 + 176))(v22) )
          {
            if ( v16[8].u.Word[0] == 23 )
            {
              v62 = *(_DWORD *)&v16[9].u.Word[4];
              v23 = 136LL;
            }
            else
            {
              v23 = 132LL;
            }
            v24 = &v16->u.Byte[v23];
            if ( (*(unsigned int (__fastcall **)(UCHAR *))(v66 + 176))(&v16->u.Byte[v23]) )
            {
              if ( (unsigned __int8)IppCanonicalizeScopeId(v4, v24, &v62) && v16[8].u.Word[0] == v16->u.Word[0] )
              {
                AddressInScope = IppFindAddressInScope(v4, v62, v24);
                v70 = AddressInScope;
                if ( AddressInScope )
                {
                  v57 = 1;
                  if ( *(_DWORD *)(AddressInScope + 24) != 1 )
                  {
                    Path = -1073741811;
                    *(_DWORD *)v8 = -1073741811;
                    goto LABEL_99;
                  }
                  v28 = *(volatile signed __int32 **)(AddressInScope + 8);
                  Context = (PVOID)v28;
                  _InterlockedAdd(v28 + 36, 1u);
LABEL_37:
                  v29 = (int)a;
                  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*((_QWORD *)v4 + 5) + 176LL))(a) )
                  {
                    if ( !v28 )
                      goto LABEL_41;
                    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v28, v9 >> 28);
                    if ( (v9 & 0xFFFFFFF) == 0 )
                    {
                      v9 ^= (v9 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
LABEL_41:
                      Path = IppFindOrCreatePath((_DWORD)v4, v29, v9, (_DWORD)v28, 0LL);
                      if ( Path == -1073741275 )
                        Path = -1073741252;
                      if ( Path < 0 )
                        goto LABEL_78;
                      v59 = 1;
                      v32 = **(_QWORD **)(*(_QWORD *)v63 + 8LL) + 768LL;
                      v33 = KfRaiseIrql(2u);
                      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                      NewIrql = v33;
                      v35 = ((LockArray_high & *(_DWORD *)(v32 + 8)) + 1LL) << 6;
                      _InterlockedAdd((volatile signed __int32 *)(v35 + v32), 1u);
                      if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v35 + v32));
                        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v73);
                        _InterlockedAdd((volatile signed __int32 *)(v35 + v32), 1u);
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
                      }
                      v7 = *(_QWORD *)(v63 + 224);
                      if ( v7 )
                      {
                        if ( *(_DWORD *)v7 == 1634496585 )
                        {
                          CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 32), 1LL);
                        }
                        else if ( *(_DWORD *)v7 == 1701736521 )
                        {
                          _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
                        }
                      }
                      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v32 + 8)) + 1LL) << 6)
                                                                      + v32));
                      KeLowerIrql(NewIrql);
                      if ( !v7 )
                      {
                        Path = -1073741275;
                        *(_DWORD *)v8 = -1073741275;
                        goto LABEL_54;
                      }
                      v58 = 1;
                      v68 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
                      AllParameters = NsiGetAllParameters(
                                        1LL,
                                        &NPI_MS_NDIS_MODULEID,
                                        0LL,
                                        &v68,
                                        8,
                                        0LL,
                                        0,
                                        0LL,
                                        0,
                                        v75,
                                        600);
                      Path = AllParameters;
                      if ( !AllParameters )
                      {
                        if ( v75[552] )
                        {
                          *(_DWORD *)v8 = 0;
                          *(_QWORD *)(v8 + 8) = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
                          goto LABEL_54;
                        }
                        v43 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 40LL);
                        if ( *(_DWORD *)(v43 + 20) == 131 && *(int *)(v43 + 24) <= 2 )
                        {
                          Path = -1073741637;
LABEL_78:
                          *(_DWORD *)v8 = Path;
                          goto LABEL_54;
                        }
                        if ( !v16[17].u.Byte[4] )
                        {
                          Path = 0;
                          *(_DWORD *)v8 = -1073741608;
                          goto LABEL_54;
                        }
                        v44 = v63;
                        Path = IppInspectQueryRealNextHopInterfaceInternal(
                                 v7,
                                 v63,
                                 (unsigned int)&v67,
                                 (unsigned int)&v69,
                                 1);
                        v61 = v67 != 0LL;
                        if ( Path == -1073741802 )
                        {
                          v45 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 40LL);
                          if ( *(_DWORD *)(v45 + 20) == 131 && *(_DWORD *)(v45 + 24) == 14 )
                          {
                            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                            v47 = PoolWithTag;
                            if ( !PoolWithTag )
                            {
                              Path = -1073741670;
                              goto LABEL_78;
                            }
                            memset(PoolWithTag, 0, 0x38uLL);
                            IpNlpReferenceNextHop(v7);
                            v47[2] = v7;
                            IppReferencePath(v44);
                            v48 = v71;
                            v49 = v66;
                            v47[3] = v44;
                            v47[4] = v48;
                            v50 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v49 + 20872));
                            IppInsertDiscoveryContext(v49 + 20760, v51, v47);
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v49 + 20872));
                            IppResolveNeighbor(v7, 0LL, 1, 0);
                            *(_DWORD *)v8 = 259;
                            KeLowerIrql(v50);
                            Path = 0;
                            goto LABEL_122;
                          }
                        }
                        else
                        {
                          if ( Path == -1073676247 )
                            Path = -1073741252;
                          if ( Path >= 0 )
LABEL_122:
                            *(_QWORD *)(v8 + 8) = v69;
                        }
LABEL_54:
                        if ( !v57 )
                        {
LABEL_55:
                          if ( Context )
                            IppDereferenceInterface(Context);
                          if ( v61 )
                            IppDereferenceInterface(v67);
                          if ( v58 )
                          {
                            if ( *(_DWORD *)v7 == 1634496585 )
                            {
                              IppDereferenceLocalAddress(v7);
                            }
                            else if ( *(_DWORD *)v7 == 1701736521 )
                            {
                              if ( *(_DWORD *)(v7 + 4) == 2 && (*(_BYTE *)(v7 + 69) & 9) == 8 )
                              {
                                _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v7 + 8) + 308LL), 1u);
                                _InterlockedAdd(
                                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 336LL) + 56LL),
                                  1u);
                              }
                              if ( *(int *)(v7 + 4) <= 0 )
                                KeBugCheck(0x1Cu);
                              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFFF) == 1 )
                                IppCleanupNeighbor(v7);
                            }
                          }
                          if ( v59 )
                          {
                            v37 = v63;
                            v38 = *(_DWORD *)(v63 + 136) == 0;
                            *(_DWORD *)(v63 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                            if ( v38 )
                              KeBugCheck(0x1Cu);
                            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 136), 0xFFFFFFFF) == 1 )
                            {
                              v52 = (__int64 *)v63;
                              v53 = *(_DWORD **)(v63 + 216);
                              if ( v53 )
                              {
                                v54 = *(_DWORD *)(v63 + 208);
                                if ( v54 )
                                {
                                  if ( !*(_BYTE *)(v63 + 128) && !v53[29] && v54 > v53[30] )
                                    --v53[33];
                                  --*(_DWORD *)(v52[27] + 124);
                                }
                                IppDereferenceRoute(v52[27]);
                                v52[27] = 0LL;
                              }
                              v55 = (_DWORD *)v52[28];
                              if ( v55 )
                              {
                                if ( *v55 == 1634496585 )
                                {
                                  IppDereferenceLocalAddress((__int64)v55);
                                }
                                else if ( *v55 == 1701736521 )
                                {
                                  IppDereferenceNeighbor(v55);
                                }
                                v52[28] = 0LL;
                              }
                              if ( *v52 )
                                IppDereferenceLocalAddress(*v52);
                              v56 = (void *)v52[29];
                              if ( v56 )
                                ExFreePoolWithTag(v56, 0x676E7049u);
                              FsbFree(v52);
                            }
                          }
                          goto LABEL_69;
                        }
LABEL_99:
                        IppDereferenceLocalAddress(v70);
                        goto LABEL_55;
                      }
LABEL_125:
                      *(_DWORD *)v8 = AllParameters;
                      goto LABEL_54;
                    }
                    if ( (v9 & 0xFFFFFFF) == InterfaceScopeZoneInline )
                      goto LABEL_41;
                  }
                  Path = -1073741305;
                  goto LABEL_78;
                }
                Path = -1073741275;
                *(_DWORD *)v8 = -1073741275;
LABEL_69:
                if ( *((int *)v4 + 8) <= 0 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd(v4 + 8, 0xFFFFFFFF) == 1 )
                  IoQueueWorkItem(
                    *((PIO_WORKITEM *)v4 + 16),
                    IppCleanupCompartmentWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v4);
                return (unsigned int)Path;
              }
            }
            else
            {
              memset(v74, 0, sizeof(v74));
              if ( v16[8].u.Word[0] == 23 )
              {
                v42 = *(_QWORD *)v24 - v74[0];
                if ( *(_QWORD *)v24 == v74[0] )
                  v42 = *((_QWORD *)v24 + 1) - v74[1];
                if ( !v42 )
                {
LABEL_28:
                  if ( *(_QWORD *)v16[16].u.Byte )
                  {
                    v25 = KfRaiseIrql(2u);
                    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v66 + 17752));
                    for ( j = *(_QWORD **)(v66 + 17768); j != (_QWORD *)(v66 + 17768); j = (_QWORD *)*j )
                    {
                      v27 = *(_QWORD *)v16[16].u.Byte;
                      v28 = (volatile signed __int32 *)(j - 19);
                      Context = j - 19;
                      if ( v27 == *(j - 17) )
                      {
                        _InterlockedAdd(v28 + 36, 1u);
                        goto LABEL_36;
                      }
                    }
                    v28 = 0LL;
                    Context = 0LL;
LABEL_36:
                    _InterlockedDecrement((volatile signed __int32 *)(v66 + 17760));
                    KeLowerIrql(v25);
                    if ( !v28 )
                    {
                      Path = -1073741811;
                      *(_DWORD *)v8 = -1073741811;
                      goto LABEL_55;
                    }
                  }
                  else
                  {
                    v28 = 0LL;
                  }
                  goto LABEL_37;
                }
              }
              else if ( *(_DWORD *)v24 == LODWORD(v74[0]) )
              {
                goto LABEL_28;
              }
            }
          }
LABEL_104:
          Path = -1073741811;
          *(_DWORD *)v8 = -1073741811;
          goto LABEL_69;
        }
        goto LABEL_90;
      }
      Path = -1073741275;
      *(_DWORD *)v8 = -1073741275;
    }
    else
    {
      return (unsigned int)-1073741306;
    }
    return (unsigned int)Path;
  }
  return 3221225485LL;
}

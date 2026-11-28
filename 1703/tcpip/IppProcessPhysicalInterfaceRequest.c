/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C004BD64
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C004C300 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IpNlpReferenceNextHop @ 0x1C002C210 (IpNlpReferenceNextHop.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C004BC5C (IppGetNextCompartment.c)
 *     IppValidateRouteLookup @ 0x1C004C154 (IppValidateRouteLookup.c)
 *     IppGetNextHopFromPath @ 0x1C004C1E4 (IppGetNextHopFromPath.c)
 *     IppCanonicalizeScopeId @ 0x1C0051874 (IppCanonicalizeScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppReferencePath @ 0x1C007048C (IppReferencePath.c)
 *     IppFindInterfaceByLuid @ 0x1C007797C (IppFindInterfaceByLuid.c)
 *     IppFindAddressInScopeEx @ 0x1C0092038 (IppFindAddressInScopeEx.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015C680 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInsertDiscoveryContext @ 0x1C0179B04 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // r15
  volatile signed __int32 *InterfaceByLuid; // r12
  __int64 AddressInScope; // r13
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  _QWORD *v13; // rbx
  bool v14; // zf
  __int64 v15; // rbx
  int AllParameters; // eax
  int RealNextHopInterfaceInternal; // ebx
  __int64 NextHopFromPath; // rax
  __int64 v19; // rdx
  __int64 *v21; // rdi
  _DWORD *v22; // rax
  _DWORD *v23; // rcx
  void *v24; // rcx
  __int64 v25; // r13
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdi
  int v29; // eax
  __int64 v30; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v32; // r14
  __int64 v33; // rax
  __int64 v34; // rbx
  KIRQL v35; // di
  __int64 v36; // rdx
  __int64 v37; // r8
  unsigned int v38; // ecx
  int v39; // [rsp+28h] [rbp-D8h]
  __int64 v40; // [rsp+30h] [rbp-D0h]
  __int64 v41; // [rsp+38h] [rbp-C8h]
  char v42; // [rsp+60h] [rbp-A0h]
  char v43; // [rsp+61h] [rbp-9Fh]
  char v44; // [rsp+62h] [rbp-9Eh]
  unsigned int v45; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v46; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+6Ch] [rbp-94h]
  unsigned int v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h]
  _RTL_DYNAMIC_HASH_TABLE v50; // [rsp+80h] [rbp-80h] BYREF
  IN6_ADDR *v51; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  _QWORD v53[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v54[608]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v52 = a3;
  v49 = a2;
  v44 = 0;
  v43 = 0;
  LOBYTE(v47) = 0;
  *(_QWORD *)&v50.Flags = 0LL;
  v6 = 0LL;
  *(_QWORD *)&v50.TableSize = 0LL;
  InterfaceByLuid = 0LL;
  *(_QWORD *)&v50.NonEmptyBuckets = 0LL;
  memset(v54, 0, 0x258uLL);
  v50.Directory = 0LL;
  AddressInScope = 0LL;
  v46 = 0;
  v45 = 0;
  v42 = 0;
  v9 = *(_QWORD *)(a1 + 56);
  if ( v9 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
      return (unsigned int)-1073741306;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)&v50.DivisorMask = IppGetNextCompartment(a2, 0, 0LL);
    if ( !*(_QWORD *)&v50.DivisorMask )
    {
      RealNextHopInterfaceInternal = -1073741275;
      *(_DWORD *)v9 = -1073741275;
      return (unsigned int)RealNextHopInterfaceInternal;
    }
    if ( *(_WORD *)v3 == 23 )
    {
      v46 = *(_DWORD *)(v3 + 24);
      v10 = 8LL;
    }
    else
    {
      if ( *(_WORD *)v3 != 2 )
      {
        AllParameters = -1073741811;
        RealNextHopInterfaceInternal = -1073741811;
        goto LABEL_86;
      }
      v10 = 4LL;
    }
    v11 = v10 + v3;
    v51 = (IN6_ADDR *)(v10 + v3);
    if ( (unsigned __int8)IppCanonicalizeScopeId(*(_QWORD *)&v50.DivisorMask, v10 + v3, &v46)
      && (*(unsigned int (__fastcall **)(__int64))(v49 + 176))(v11) )
    {
      if ( *(_WORD *)(v3 + 128) == 23 )
      {
        v45 = *(_DWORD *)(v3 + 152);
        v12 = 136LL;
      }
      else
      {
        v12 = 132LL;
      }
      v13 = (_QWORD *)(v12 + v3);
      if ( (*(unsigned int (__fastcall **)(__int64))(v49 + 176))(v12 + v3) )
      {
        v25 = *(_QWORD *)&v50.DivisorMask;
        if ( (unsigned __int8)IppCanonicalizeScopeId(*(_QWORD *)&v50.DivisorMask, v13, &v45)
          && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
        {
          AddressInScope = IppFindAddressInScopeEx(v25, v45, v13);
          if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
          {
            IppDereferenceLocalAddress(AddressInScope);
            AddressInScope = 0LL;
          }
          if ( AddressInScope )
          {
            v42 = 1;
            if ( *(_DWORD *)(AddressInScope + 24) != 1 )
            {
              *(_DWORD *)v9 = -1073741811;
              RealNextHopInterfaceInternal = -1073741811;
              goto LABEL_61;
            }
            InterfaceByLuid = *(volatile signed __int32 **)(AddressInScope + 8);
            _InterlockedAdd(InterfaceByLuid + 36, 1u);
            goto LABEL_16;
          }
          RealNextHopInterfaceInternal = -1073741275;
          *(_DWORD *)v9 = -1073741275;
LABEL_36:
          IppDereferenceCompartment(*(PVOID *)&v50.DivisorMask);
          return (unsigned int)RealNextHopInterfaceInternal;
        }
      }
      else
      {
        memset(v53, 0, sizeof(v53));
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v26 = *v13 - v53[0];
          if ( *v13 == v53[0] )
            v26 = v13[1] - v53[1];
          v14 = v26 == 0;
        }
        else
        {
          v14 = *(_DWORD *)v13 == LODWORD(v53[0]);
        }
        if ( v14
          && (!*(_QWORD *)(v3 + 256) || (InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(v49)) != 0LL) )
        {
LABEL_16:
          v15 = *(_QWORD *)&v50.DivisorMask;
          v48 = v46;
          AllParameters = IppValidateRouteLookup(v50.DivisorMask, v11, (unsigned int)&v48, (_DWORD)InterfaceByLuid, 0LL);
          if ( AllParameters >= 0 )
          {
            AllParameters = IppFindOrCreatePath(v15, v51, v48, (__int64)InterfaceByLuid, 0LL, v39, v40, v41, 0LL, &v50);
            if ( AllParameters == -1073741275 )
              AllParameters = -1073741252;
          }
          RealNextHopInterfaceInternal = AllParameters;
          if ( AllParameters >= 0 )
          {
            v44 = 1;
            NextHopFromPath = IppGetNextHopFromPath(*(_QWORD *)&v50.Flags);
            v6 = NextHopFromPath;
            if ( !NextHopFromPath )
            {
              RealNextHopInterfaceInternal = -1073741275;
              *(_DWORD *)v9 = -1073741275;
              goto LABEL_24;
            }
            v43 = 1;
            *(_QWORD *)&v50.NonEmptyBuckets = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
            AllParameters = NsiGetAllParameters(
                              1LL,
                              &NPI_MS_NDIS_MODULEID,
                              0LL,
                              &v50.NonEmptyBuckets,
                              8,
                              0LL,
                              0,
                              0LL,
                              0,
                              v54,
                              600);
            RealNextHopInterfaceInternal = AllParameters;
            if ( !AllParameters )
            {
              if ( v54[552] )
              {
                *(_DWORD *)v9 = 0;
                *(_QWORD *)(v9 + 8) = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL);
                goto LABEL_24;
              }
              v27 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
              if ( *(_DWORD *)(v27 + 20) == 131 && *(int *)(v27 + 24) <= 2 )
              {
                RealNextHopInterfaceInternal = -1073741637;
LABEL_71:
                *(_DWORD *)v9 = RealNextHopInterfaceInternal;
                goto LABEL_24;
              }
              if ( !*(_BYTE *)(v3 + 276) )
              {
                RealNextHopInterfaceInternal = 0;
                *(_DWORD *)v9 = -1073741608;
                goto LABEL_24;
              }
              v28 = *(_QWORD *)&v50.Flags;
              RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                               v6,
                                               v50.Flags,
                                               (unsigned int)&v50.TableSize,
                                               (unsigned int)&v50.Directory,
                                               1);
              v29 = (unsigned __int8)v47;
              if ( *(_QWORD *)&v50.TableSize )
                v29 = 1;
              v47 = v29;
              if ( RealNextHopInterfaceInternal == -1073741802 )
              {
                v30 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
                if ( *(_DWORD *)(v30 + 20) == 131 && *(_DWORD *)(v30 + 24) == 14 )
                {
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                  v32 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    RealNextHopInterfaceInternal = -1073741670;
                    goto LABEL_71;
                  }
                  memset(PoolWithTag, 0, 0x38uLL);
                  IpNlpReferenceNextHop((unsigned int *)v6);
                  v32[2] = v6;
                  IppReferencePath(v28);
                  v33 = v52;
                  v34 = v49;
                  v32[3] = v28;
                  v32[4] = v33;
                  v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v34 + 20888));
                  IppInsertDiscoveryContext(v34 + 20776, v36, v32);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v34 + 20888));
                  LOBYTE(v37) = 1;
                  IppResolveNeighbor(v6, 0LL, v37, 0LL);
                  *(_DWORD *)v9 = 259;
                  KeLowerIrql(v35);
                  RealNextHopInterfaceInternal = 0;
                  goto LABEL_84;
                }
              }
              else
              {
                if ( RealNextHopInterfaceInternal == -1073676247 )
                  RealNextHopInterfaceInternal = -1073741252;
                if ( RealNextHopInterfaceInternal >= 0 )
LABEL_84:
                  *(_QWORD *)(v9 + 8) = v50.Directory;
              }
LABEL_24:
              if ( !v42 )
              {
LABEL_25:
                if ( InterfaceByLuid )
                  IppDereferenceInterface((PVOID)InterfaceByLuid);
                if ( (_BYTE)v47 )
                  IppDereferenceInterface(*(PVOID *)&v50.TableSize);
                if ( v43 )
                {
                  if ( *(_DWORD *)v6 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v6);
                  }
                  else if ( *(_DWORD *)v6 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v6);
                  }
                }
                if ( v44 )
                {
                  v19 = *(_QWORD *)&v50.Flags;
                  *(_DWORD *)(*(_QWORD *)&v50.Flags + 140LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                  if ( !*(_DWORD *)(v19 + 136) )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 136), 0xFFFFFFFF) == 1 )
                  {
                    v21 = *(__int64 **)&v50.Flags;
                    v22 = *(_DWORD **)(*(_QWORD *)&v50.Flags + 216LL);
                    if ( v22 )
                    {
                      v38 = *(_DWORD *)(*(_QWORD *)&v50.Flags + 208LL);
                      if ( v38 )
                      {
                        if ( !*(_BYTE *)(*(_QWORD *)&v50.Flags + 128LL) && !v22[29] && v38 > v22[30] )
                          --v22[33];
                        --*(_DWORD *)(v21[27] + 124);
                      }
                      IppDereferenceRoute(v21[27]);
                      v21[27] = 0LL;
                    }
                    v23 = (_DWORD *)v21[28];
                    if ( v23 )
                    {
                      if ( *v23 == 1634496585 )
                      {
                        IppDereferenceLocalAddress((__int64)v23);
                      }
                      else if ( *v23 == 1701736521 )
                      {
                        IppDereferenceNeighbor(v23);
                      }
                      v21[28] = 0LL;
                    }
                    if ( *v21 )
                      IppDereferenceLocalAddress(*v21);
                    v24 = (void *)v21[29];
                    if ( v24 )
                      ExFreePoolWithTag(v24, 0x676E7049u);
                    FsbFree(v21);
                  }
                }
                goto LABEL_36;
              }
LABEL_61:
              IppDereferenceLocalAddress(AddressInScope);
              goto LABEL_25;
            }
          }
LABEL_86:
          *(_DWORD *)v9 = AllParameters;
          goto LABEL_24;
        }
      }
    }
    RealNextHopInterfaceInternal = -1073741811;
    *(_DWORD *)v9 = -1073741811;
    goto LABEL_36;
  }
  return 3221225485LL;
}

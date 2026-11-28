/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0068930 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppGetNextCompartment @ 0x1C0064AA8 (IppGetNextCompartment.c)
 *     IppRouteToDestination @ 0x1C0068DF8 (IppRouteToDestination.c)
 *     IppCanonicalizeScopeId @ 0x1C0068F14 (IppCanonicalizeScopeId.c)
 *     IpNlpReferenceNextHop @ 0x1C006E890 (IpNlpReferenceNextHop.c)
 *     IppFindAddressInScope @ 0x1C007CAE4 (IppFindAddressInScope.c)
 *     IppReferencePath @ 0x1C0098F6C (IppReferencePath.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C014F3B8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInsertDiscoveryContext @ 0x1C0167648 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _QWORD *v4; // r13
  __int64 v6; // r12
  __int64 v7; // r14
  volatile signed __int32 *InterfaceByLuid; // r15
  __int64 v9; // rsi
  volatile signed __int32 *NextCompartment; // rax
  _QWORD *v11; // rbx
  bool v12; // zf
  int AllParameters; // eax
  int RealNextHopInterfaceInternal; // ebx
  __int64 NextHopFromPath; // rax
  int v17; // eax
  __int64 AddressInScope; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  _QWORD *PoolWithTag; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  KIRQL v26; // di
  __int64 v27; // rdx
  char v28; // [rsp+60h] [rbp-A0h]
  char v29; // [rsp+61h] [rbp-9Fh]
  char v30; // [rsp+62h] [rbp-9Eh]
  unsigned int v31; // [rsp+64h] [rbp-9Ch] BYREF
  int v32; // [rsp+68h] [rbp-98h]
  int v33; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v35; // [rsp+78h] [rbp-88h]
  __int64 v36; // [rsp+80h] [rbp-80h]
  PVOID Context; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  _QWORD v42[16]; // [rsp+B0h] [rbp-50h] BYREF
  int v43; // [rsp+130h] [rbp+30h]
  _BYTE v44[596]; // [rsp+134h] [rbp+34h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v41 = a3;
  v4 = (_QWORD *)a2;
  v34 = a2;
  v30 = 0;
  v28 = 0;
  LOBYTE(v32) = 0;
  v6 = 0LL;
  v36 = 0LL;
  v7 = 0LL;
  Context = 0LL;
  InterfaceByLuid = 0LL;
  v39 = 0LL;
  v43 = 0;
  memset(v44, 0, sizeof(v44));
  v38 = 0LL;
  v33 = 0;
  v31 = 0;
  v40 = 0LL;
  v29 = 0;
  v9 = *(_QWORD *)(a1 + 56);
  if ( v9 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
      return (unsigned int)-1073741306;
    *(_QWORD *)(v9 + 8) = 0LL;
    NextCompartment = IppGetNextCompartment((__int64)v4, 0);
    LOBYTE(v4) = 0;
    v35 = NextCompartment;
    if ( !NextCompartment )
    {
      RealNextHopInterfaceInternal = -1073741275;
      *(_DWORD *)v9 = -1073741275;
      return (unsigned int)RealNextHopInterfaceInternal;
    }
    if ( *(_WORD *)v3 == 23 )
    {
      v4 = (_QWORD *)(v3 + 8);
      v33 = *(_DWORD *)(v3 + 24);
    }
    else
    {
      if ( *(_WORD *)v3 != 2 )
      {
        AllParameters = -1073741811;
        goto LABEL_71;
      }
      v4 = (_QWORD *)(v3 + 4);
    }
    if ( (unsigned __int8)IppCanonicalizeScopeId(NextCompartment, v4, &v33)
      && (*(unsigned int (__fastcall **)(_QWORD *))(v34 + 176))(v4) )
    {
      if ( *(_WORD *)(v3 + 128) == 23 )
      {
        v11 = (_QWORD *)(v3 + 136);
        v31 = *(_DWORD *)(v3 + 152);
      }
      else
      {
        v11 = (_QWORD *)(v3 + 132);
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(v34 + 176))(v11) )
      {
        if ( (unsigned __int8)IppCanonicalizeScopeId(v35, v11, &v31) && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
        {
          AddressInScope = IppFindAddressInScope(v35, v31, v11);
          v40 = AddressInScope;
          if ( AddressInScope )
          {
            v29 = 1;
            if ( *(_DWORD *)(AddressInScope + 24) != 1 )
            {
              LOBYTE(v4) = 0;
              RealNextHopInterfaceInternal = -1073741811;
              *(_DWORD *)v9 = -1073741811;
              goto LABEL_47;
            }
            InterfaceByLuid = *(volatile signed __int32 **)(AddressInScope + 8);
            _InterlockedAdd(InterfaceByLuid + 36, 1u);
            goto LABEL_16;
          }
          v17 = -1073741275;
LABEL_40:
          RealNextHopInterfaceInternal = v17;
          *(_DWORD *)v9 = v17;
LABEL_32:
          IppDereferenceCompartment((__int64)v35);
          return (unsigned int)RealNextHopInterfaceInternal;
        }
      }
      else
      {
        memset(v42, 0, sizeof(v42));
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v19 = *v11 - v42[0];
          if ( *v11 == v42[0] )
            v19 = v11[1] - v42[1];
          v12 = v19 == 0;
        }
        else
        {
          v12 = *(_DWORD *)v11 == LODWORD(v42[0]);
        }
        if ( v12
          && (!*(_QWORD *)(v3 + 256) || (InterfaceByLuid = IppFindInterfaceByLuid(v34, (_QWORD *)(v3 + 256))) != 0LL) )
        {
LABEL_16:
          AllParameters = IppRouteToDestination((_DWORD)v35, (_DWORD)v4, v33, (_DWORD)InterfaceByLuid, 0LL);
          v6 = v36;
          LOBYTE(v4) = 0;
          RealNextHopInterfaceInternal = AllParameters;
          if ( AllParameters < 0 )
            goto LABEL_72;
          v30 = 1;
          NextHopFromPath = IppGetNextHopFromPath(v36);
          v7 = NextHopFromPath;
          if ( NextHopFromPath )
          {
            v28 = 1;
            v39 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
            AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
            RealNextHopInterfaceInternal = AllParameters;
            if ( !AllParameters )
            {
              if ( v44[548] )
              {
                *(_DWORD *)v9 = 0;
                *(_QWORD *)(v9 + 8) = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
                goto LABEL_21;
              }
              v20 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 40LL);
              if ( *(_DWORD *)(v20 + 20) == 131 && *(int *)(v20 + 24) <= 2 )
              {
                RealNextHopInterfaceInternal = -1073741637;
                *(_DWORD *)v9 = -1073741637;
                goto LABEL_21;
              }
              if ( !*(_BYTE *)(v3 + 276) )
              {
                RealNextHopInterfaceInternal = 0;
                *(_DWORD *)v9 = -1073741608;
                goto LABEL_21;
              }
              RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                               v7,
                                               v6,
                                               (unsigned int)&Context,
                                               (unsigned int)&v38,
                                               1);
              v21 = (unsigned __int8)v32;
              if ( Context )
                v21 = 1;
              v32 = v21;
              if ( RealNextHopInterfaceInternal == -1073741802 )
              {
                v22 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 40LL);
                if ( *(_DWORD *)(v22 + 20) == 131 && *(_DWORD *)(v22 + 24) == 14 )
                {
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                  v4 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    RealNextHopInterfaceInternal = -1073741670;
                    *(_DWORD *)v9 = -1073741670;
                    goto LABEL_21;
                  }
                  memset(PoolWithTag, 0, 0x38uLL);
                  IpNlpReferenceNextHop(v7);
                  v4[2] = v7;
                  IppReferencePath(v6);
                  v24 = v41;
                  v25 = v34;
                  v4[3] = v6;
                  v4[4] = v24;
                  v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 20832));
                  IppInsertDiscoveryContext(v25 + 20720, v27, v4);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v25 + 20832));
                  IppResolveNeighbor(v7, 0LL, 1);
                  LOBYTE(v4) = 0;
                  *(_DWORD *)v9 = 259;
                  RealNextHopInterfaceInternal = 0;
                  KeLowerIrql(v26);
                  goto LABEL_69;
                }
              }
              else
              {
                if ( RealNextHopInterfaceInternal == -1073676247 )
                  RealNextHopInterfaceInternal = -1073741252;
                if ( RealNextHopInterfaceInternal >= 0 )
LABEL_69:
                  *(_QWORD *)(v9 + 8) = v38;
              }
LABEL_21:
              if ( v29 == (_BYTE)v4 )
              {
LABEL_22:
                if ( InterfaceByLuid )
                  IppDereferenceInterface((PVOID)InterfaceByLuid);
                if ( (_BYTE)v32 != (_BYTE)v4 )
                  IppDereferenceInterface(Context);
                if ( v28 != (_BYTE)v4 )
                {
                  if ( *(_DWORD *)v7 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v7);
                  }
                  else if ( *(_DWORD *)v7 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v7);
                  }
                }
                if ( v30 != (_BYTE)v4 )
                  IppDereferencePath(v6);
                goto LABEL_32;
              }
LABEL_47:
              IppDereferenceLocalAddress(v40);
              goto LABEL_22;
            }
LABEL_72:
            *(_DWORD *)v9 = AllParameters;
            goto LABEL_21;
          }
          AllParameters = -1073741275;
LABEL_71:
          RealNextHopInterfaceInternal = AllParameters;
          goto LABEL_72;
        }
      }
    }
    v17 = -1073741811;
    goto LABEL_40;
  }
  return 3221225485LL;
}

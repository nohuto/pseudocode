/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C0020830
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C001FA90 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppGetNextCompartment @ 0x1C001D030 (IppGetNextCompartment.c)
 *     IppCanonicalizeScopeId @ 0x1C0020650 (IppCanonicalizeScopeId.c)
 *     IppGetNextHopFromPath @ 0x1C0020710 (IppGetNextHopFromPath.c)
 *     IppValidateRouteLookup @ 0x1C0020B64 (IppValidateRouteLookup.c)
 *     IppFindInterfaceByLuid @ 0x1C0020BD8 (IppFindInterfaceByLuid.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IpNlpReferenceNextHop @ 0x1C003CF70 (IpNlpReferenceNextHop.c)
 *     IppFindAddressInScope @ 0x1C00AEDB8 (IppFindAddressInScope.c)
 *     IppReferencePath @ 0x1C00C2CCC (IppReferencePath.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015925C (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInsertDiscoveryContext @ 0x1C0173F44 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // r15
  volatile signed __int32 *InterfaceByLuid; // r12
  __int64 v8; // rsi
  const IN6_ADDR *v9; // r13
  __int64 v10; // rbx
  bool v11; // zf
  int Path; // eax
  int v13; // edx
  int *v14; // r13
  int RealNextHopInterfaceInternal; // ebx
  __int64 NextHopFromPath; // rax
  __int64 AddressInScope; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  int v22; // eax
  __int64 v23; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rbx
  KIRQL v29; // di
  __int64 v30; // rdx
  char v31; // [rsp+60h] [rbp-A0h]
  char v32; // [rsp+61h] [rbp-9Fh]
  char v33; // [rsp+62h] [rbp-9Eh]
  int *NextCompartment; // [rsp+68h] [rbp-98h]
  unsigned int v35; // [rsp+70h] [rbp-90h] BYREF
  int v36; // [rsp+74h] [rbp-8Ch] BYREF
  int v37; // [rsp+78h] [rbp-88h]
  int v38; // [rsp+80h] [rbp-80h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  PVOID Context; // [rsp+98h] [rbp-68h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  _QWORD v46[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v47[608]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v45 = a3;
  v39 = a2;
  v33 = 0;
  v32 = 0;
  LOBYTE(v37) = 0;
  v40 = 0LL;
  v6 = 0LL;
  Context = 0LL;
  InterfaceByLuid = 0LL;
  v42 = 0LL;
  memset(v47, 0, 0x258uLL);
  v8 = *(_QWORD *)(a1 + 56);
  v43 = 0LL;
  v36 = 0;
  v35 = 0;
  v44 = 0LL;
  v31 = 0;
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
      return (unsigned int)-1073741306;
    *(_QWORD *)(v8 + 8) = 0LL;
    NextCompartment = (int *)IppGetNextCompartment(a2, 0, 0LL);
    if ( !NextCompartment )
    {
      RealNextHopInterfaceInternal = -1073741275;
      *(_DWORD *)v8 = -1073741275;
      return (unsigned int)RealNextHopInterfaceInternal;
    }
    if ( *(_WORD *)v3 == 23 )
    {
      v9 = (const IN6_ADDR *)(v3 + 8);
      v36 = *(_DWORD *)(v3 + 24);
    }
    else
    {
      if ( *(_WORD *)v3 != 2 )
      {
        Path = -1073741811;
        v14 = NextCompartment;
        RealNextHopInterfaceInternal = -1073741811;
        goto LABEL_75;
      }
      v9 = (const IN6_ADDR *)(v3 + 4);
    }
    if ( IppCanonicalizeScopeId(NextCompartment, v9, &v36)
      && (*(unsigned int (__fastcall **)(const IN6_ADDR *))(v39 + 176))(v9) )
    {
      if ( *(_WORD *)(v3 + 128) == 23 )
      {
        v10 = v3 + 136;
        v35 = *(_DWORD *)(v3 + 152);
      }
      else
      {
        v10 = v3 + 132;
      }
      if ( (*(unsigned int (__fastcall **)(__int64))(v39 + 176))(v10) )
      {
        if ( IppCanonicalizeScopeId(NextCompartment, (const IN6_ADDR *)v10, (int *)&v35)
          && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
        {
          AddressInScope = IppFindAddressInScope(NextCompartment, v35, v10);
          v44 = AddressInScope;
          if ( AddressInScope )
          {
            v31 = 1;
            if ( *(_DWORD *)(AddressInScope + 24) != 1 )
            {
              v14 = NextCompartment;
              RealNextHopInterfaceInternal = -1073741811;
              *(_DWORD *)v8 = -1073741811;
              goto LABEL_49;
            }
            InterfaceByLuid = *(volatile signed __int32 **)(AddressInScope + 8);
            _InterlockedAdd(InterfaceByLuid + 36, 1u);
            goto LABEL_16;
          }
          v14 = NextCompartment;
          RealNextHopInterfaceInternal = -1073741275;
          *(_DWORD *)v8 = -1073741275;
LABEL_35:
          IppDereferenceCompartment(v14);
          return (unsigned int)RealNextHopInterfaceInternal;
        }
      }
      else
      {
        memset(v46, 0, sizeof(v46));
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v19 = *(_QWORD *)v10 - v46[0];
          if ( *(_QWORD *)v10 == v46[0] )
            v19 = *(_QWORD *)(v10 + 8) - v46[1];
          v11 = v19 == 0;
        }
        else
        {
          v11 = *(_DWORD *)v10 == LODWORD(v46[0]);
        }
        if ( v11
          && (!*(_QWORD *)(v3 + 256) || (InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(v39)) != 0LL) )
        {
LABEL_16:
          v38 = v36;
          Path = IppValidateRouteLookup(
                   (_DWORD)NextCompartment,
                   (_DWORD)v9,
                   (unsigned int)&v38,
                   (_DWORD)InterfaceByLuid,
                   0LL);
          if ( Path < 0 )
          {
            v14 = NextCompartment;
          }
          else
          {
            v13 = (int)v9;
            v14 = NextCompartment;
            Path = IppFindOrCreatePath((_DWORD)NextCompartment, v13, v38, (_DWORD)InterfaceByLuid, 0LL);
            if ( Path == -1073741275 )
              Path = -1073741252;
          }
          RealNextHopInterfaceInternal = Path;
          if ( Path >= 0 )
          {
            v33 = 1;
            NextHopFromPath = IppGetNextHopFromPath(v40);
            v6 = NextHopFromPath;
            if ( !NextHopFromPath )
            {
              RealNextHopInterfaceInternal = -1073741275;
              *(_DWORD *)v8 = -1073741275;
              goto LABEL_24;
            }
            v32 = 1;
            v42 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
            Path = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v42, 8, 0LL, 0, 0LL, 0, v47, 600);
            RealNextHopInterfaceInternal = Path;
            if ( !Path )
            {
              if ( v47[552] )
              {
                *(_DWORD *)v8 = 0;
                *(_QWORD *)(v8 + 8) = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL);
                goto LABEL_24;
              }
              v20 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
              if ( *(_DWORD *)(v20 + 20) == 131 && *(int *)(v20 + 24) <= 2 )
              {
                RealNextHopInterfaceInternal = -1073741637;
LABEL_60:
                *(_DWORD *)v8 = RealNextHopInterfaceInternal;
                goto LABEL_24;
              }
              if ( !*(_BYTE *)(v3 + 276) )
              {
                RealNextHopInterfaceInternal = 0;
                *(_DWORD *)v8 = -1073741608;
                goto LABEL_24;
              }
              v21 = v40;
              RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                               v6,
                                               v40,
                                               (unsigned int)&Context,
                                               (unsigned int)&v43,
                                               1);
              v22 = (unsigned __int8)v37;
              if ( Context )
                v22 = 1;
              v37 = v22;
              if ( RealNextHopInterfaceInternal == -1073741802 )
              {
                v23 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
                if ( *(_DWORD *)(v23 + 20) == 131 && *(_DWORD *)(v23 + 24) == 14 )
                {
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                  v25 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    RealNextHopInterfaceInternal = -1073741670;
                    goto LABEL_60;
                  }
                  memset(PoolWithTag, 0, 0x38uLL);
                  IpNlpReferenceNextHop(v6);
                  v25[2] = v6;
                  IppReferencePath(v21, v26);
                  v27 = v45;
                  v28 = v39;
                  v25[3] = v21;
                  v25[4] = v27;
                  v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v28 + 20864));
                  IppInsertDiscoveryContext(v28 + 20752, v30, v25);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v28 + 20864));
                  IppResolveNeighbor(v6, 0LL, 1);
                  *(_DWORD *)v8 = 259;
                  RealNextHopInterfaceInternal = 0;
                  KeLowerIrql(v29);
                  goto LABEL_73;
                }
              }
              else
              {
                if ( RealNextHopInterfaceInternal == -1073676247 )
                  RealNextHopInterfaceInternal = -1073741252;
                if ( RealNextHopInterfaceInternal >= 0 )
LABEL_73:
                  *(_QWORD *)(v8 + 8) = v43;
              }
LABEL_24:
              if ( !v31 )
              {
LABEL_25:
                if ( InterfaceByLuid )
                  IppDereferenceInterface((PVOID)InterfaceByLuid);
                if ( (_BYTE)v37 )
                  IppDereferenceInterface(Context);
                if ( v32 )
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
                if ( v33 )
                  IppDereferencePath(v40);
                goto LABEL_35;
              }
LABEL_49:
              IppDereferenceLocalAddress(v44);
              goto LABEL_25;
            }
          }
LABEL_75:
          *(_DWORD *)v8 = Path;
          goto LABEL_24;
        }
      }
    }
    v14 = NextCompartment;
    RealNextHopInterfaceInternal = -1073741811;
    *(_DWORD *)v8 = -1073741811;
    goto LABEL_35;
  }
  return 3221225485LL;
}

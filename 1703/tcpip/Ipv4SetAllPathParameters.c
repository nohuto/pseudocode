/*
 * XREFs of Ipv4SetAllPathParameters @ 0x1C01837B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007138C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceByLuid @ 0x1C007797C (IppFindInterfaceByLuid.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFindAddressOnInterface @ 0x1C015C4E0 (IppFindAddressOnInterface.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C01609F4 (IppAddOrRemoveBandwidthListeners.c)
 *     IppFlushPaths @ 0x1C0161BD8 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv4SetAllPathParameters(__int64 a1)
{
  const void *v2; // rbp
  void *v3; // r12
  volatile signed __int32 *v4; // rsi
  __int64 v5; // r15
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // r14
  int *v9; // r13
  __int64 result; // rax
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v12; // eax
  const void *v13; // rdi
  volatile signed __int32 *InterfaceForThread; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int Path; // eax
  __int64 v18; // rdx
  __int64 *v19; // rdi
  _DWORD *v20; // rax
  unsigned int v21; // ecx
  _DWORD *v22; // rcx
  void *v23; // rcx
  int v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-58h]
  __int64 v26; // [rsp+38h] [rbp-50h]
  __int64 v27; // [rsp+98h] [rbp+10h] BYREF

  v27 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 48);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(int **)(a1 + 32);
  if ( v7 < 0 )
    return 3221225485LL;
  if ( v7 <= 1 )
    return 3221225474LL;
  if ( v7 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 24 && *(_DWORD *)(a1 + 40) == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1, (_QWORD *)(v8 + 8));
      v4 = InterfaceForThread;
      if ( !InterfaceForThread )
        return (unsigned int)-1073741275;
      if ( *(_DWORD *)v8 && *(_DWORD *)v8 != **(_DWORD **)InterfaceForThread
        || (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (char *)(v8 + 20)),
            (v2 = (const void *)AddressOnInterface) == 0LL)
        || *(_DWORD *)(AddressOnInterface + 24) != 1 )
      {
        v6 = -1073741275;
LABEL_59:
        if ( v4 )
          IppDereferenceInterface((PVOID)v4);
        if ( v2 )
          IppDereferenceLocalAddress((__int64)v2);
        return v6;
      }
      ScopeId = IppGetScopeId((unsigned int *)v4, v8 + 16);
      Path = IppFindOrCreatePath(
               *(_QWORD *)v4,
               (IN6_ADDR *)(v8 + 16),
               ScopeId,
               (__int64)v4,
               (__int64)v2,
               v24,
               v25,
               v26,
               0LL,
               (_RTL_DYNAMIC_HASH_TABLE *)&v27);
      v5 = v27;
      v6 = Path;
      if ( Path >= 0 )
        v6 = IppAddOrRemoveBandwidthListeners(v27, v27 + 184, *v9, v9[1]);
    }
    else
    {
      v6 = -1073741811;
    }
    if ( !v5 )
      goto LABEL_59;
    v18 = v27;
    *(_DWORD *)(v27 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v18 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 136), 0xFFFFFFFF) != 1 )
      goto LABEL_59;
    v19 = (__int64 *)v27;
    v20 = *(_DWORD **)(v27 + 216);
    if ( v20 )
    {
      v21 = *(_DWORD *)(v27 + 208);
      if ( v21 )
      {
        if ( !*(_BYTE *)(v27 + 128) && !v20[29] && v21 > v20[30] )
          --v20[33];
        --*(_DWORD *)(v19[27] + 124);
      }
      IppDereferenceRoute(v19[27]);
      v19[27] = 0LL;
    }
    v22 = (_DWORD *)v19[28];
    if ( v22 )
    {
      if ( *v22 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v22);
      }
      else if ( *v22 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v22);
      }
      v19[28] = 0LL;
    }
    if ( *v19 )
      IppDereferenceLocalAddress(*v19);
    v23 = (void *)v19[29];
    if ( v23 )
      ExFreePoolWithTag(v23, 0x676E7049u);
    FsbFree(v19);
LABEL_57:
    if ( v3 )
      IppDereferenceCompartment(v3);
    goto LABEL_59;
  }
  if ( v7 == 3 )
    return 3221225474LL;
  if ( v7 != 4 )
  {
    if ( v7 <= 5 || v7 > 7 )
      return 3221225485LL;
    return 3221225474LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u )
    return 3221225474LL;
  result = (__int64)IppFindCompartmentById((__int64)&Ipv4Global, *(_DWORD *)v8);
  v3 = (void *)result;
  if ( result )
  {
    if ( IppIsCompartmentAccessibleByThread(result, 0LL, 1) )
    {
      if ( *(_DWORD *)(a1 + 24) < 0x10u
        || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v8 + 8)),
            (v4 = InterfaceByLuid) != 0LL)
        && *(void **)InterfaceByLuid == v3 )
      {
        v12 = *(_DWORD *)(a1 + 24);
        v13 = (const void *)(v8 + 16);
        if ( v12 < 0x14 )
          v13 = 0LL;
        if ( v12 < 0x18 || (v2 = (const void *)IppFindAddressOnInterface((__int64)v4, (char *)(v8 + 20))) != 0LL )
          IppFlushPaths((__int64)v3, (__int64)v4, v13, v2);
      }
    }
    goto LABEL_57;
  }
  return result;
}

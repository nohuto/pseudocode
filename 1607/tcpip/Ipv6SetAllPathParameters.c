/*
 * XREFs of Ipv6SetAllPathParameters @ 0x1C00BBF60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppFindInterfaceByLuid @ 0x1C0020BD8 (IppFindInterfaceByLuid.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C00BC0D0 (IppAddOrRemoveBandwidthListeners.c)
 *     IppFindAddressOnInterface @ 0x1C00BC5D0 (IppFindAddressOnInterface.c)
 *     IppFlushPaths @ 0x1C015F904 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv6SetAllPathParameters(__int64 a1)
{
  char *v1; // rbp
  __int64 v2; // r15
  __int64 v3; // r13
  __int64 v4; // rsi
  int v5; // eax
  void *v6; // r12
  unsigned int *v7; // rdi
  unsigned int v8; // ebx
  volatile signed __int32 *InterfaceForThread; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int v13; // eax
  __int64 result; // rax
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v16; // eax
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  char *v20; // [rsp+90h] [rbp+8h] BYREF
  unsigned int *v21; // [rsp+98h] [rbp+10h]

  v1 = 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  v21 = *(unsigned int **)(a1 + 32);
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48);
  v6 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v8 = 0;
  if ( v5 < 0 )
    return 3221225485LL;
  if ( v5 <= 1 )
    return 3221225474LL;
  if ( v5 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 48 && *(_DWORD *)(a1 + 40) == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv6Global, 0LL, 1, (_QWORD *)(v2 + 8));
      v7 = (unsigned int *)InterfaceForThread;
      if ( !InterfaceForThread )
        return (unsigned int)-1073741275;
      if ( *(_DWORD *)v2 && *(_DWORD *)v2 != **(_DWORD **)InterfaceForThread
        || (AddressOnInterface = IppFindAddressOnInterface(InterfaceForThread, v2 + 32), (v4 = AddressOnInterface) == 0)
        || *(_DWORD *)(AddressOnInterface + 24) != 1 )
      {
        v8 = -1073741275;
        goto LABEL_17;
      }
      ScopeId = IppGetScopeId(v7, v2 + 16);
      v13 = IppFindOrCreatePath(*(_QWORD *)v7, (IN6_ADDR *)(v2 + 16), ScopeId, v7, v4, v17, v18, v19, 0LL, &v20);
      v1 = v20;
      v8 = v13;
      if ( v13 >= 0 )
        v8 = IppAddOrRemoveBandwidthListeners(v20, v20 + 184, *v21, v21[1]);
    }
    else
    {
      v8 = -1073741811;
    }
    if ( v1 )
    {
      IppDereferencePath((__int64)v1);
LABEL_15:
      if ( v6 )
        IppDereferenceCompartment(v6);
    }
LABEL_17:
    if ( v7 )
      IppDereferenceInterface(v7);
    if ( v4 )
      IppDereferenceLocalAddress(v4);
    return v8;
  }
  if ( v5 == 3 )
    return 3221225474LL;
  if ( v5 != 4 )
  {
    if ( v5 > 5 && v5 <= 7 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u )
    return 3221225474LL;
  result = IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v2);
  v6 = (void *)result;
  if ( result )
  {
    if ( IppIsCompartmentAccessibleByThread(result, 0LL, 1) )
    {
      if ( *(_DWORD *)(a1 + 24) < 0x10u
        || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v2 + 8)),
            (v7 = (unsigned int *)InterfaceByLuid) != 0LL)
        && *(void **)InterfaceByLuid == v6 )
      {
        v16 = *(_DWORD *)(a1 + 24);
        if ( v16 >= 0x20 )
          v3 = v2 + 16;
        if ( v16 < 0x30 || (v4 = IppFindAddressOnInterface(v7, v2 + 32)) != 0 )
          IppFlushPaths(v6, v7, v3, v4);
      }
    }
    goto LABEL_15;
  }
  return result;
}

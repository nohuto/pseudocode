/*
 * XREFs of Ipv4SetAllPathParameters @ 0x1C00B4370
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C00B4798 (IppAddOrRemoveBandwidthListeners.c)
 *     IppFindAddressOnInterface @ 0x1C00B4F60 (IppFindAddressOnInterface.c)
 *     IppFlushPaths @ 0x1C01559A8 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv4SetAllPathParameters(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned int *v3; // r14
  unsigned int *v4; // r13
  __int64 v5; // rsi
  int v6; // eax
  volatile signed __int32 *CompartmentById; // r12
  volatile signed __int32 *v8; // rdi
  unsigned int v9; // ebx
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int v14; // eax
  __int64 result; // rax
  unsigned int v16; // eax
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  __int64 v20; // [rsp+90h] [rbp+8h] BYREF
  unsigned int *v21; // [rsp+98h] [rbp+10h]

  v2 = 0LL;
  v3 = *(unsigned int **)(a1 + 16);
  v4 = 0LL;
  v21 = *(unsigned int **)(a1 + 32);
  v5 = 0LL;
  v6 = *(_DWORD *)(a1 + 48);
  CompartmentById = 0LL;
  v8 = 0LL;
  v20 = 0LL;
  v9 = 0;
  if ( v6 < 0 )
    return 3221225485LL;
  if ( v6 <= 1 )
    return 3221225474LL;
  if ( v6 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 24 && *(_DWORD *)(a1 + 40) == 8 )
    {
      InterfaceByLuid = IppFindInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)v3 + 1);
      v8 = InterfaceByLuid;
      if ( !InterfaceByLuid )
        return (unsigned int)-1073741275;
      AddressOnInterface = IppFindAddressOnInterface(InterfaceByLuid, v3 + 5);
      v5 = AddressOnInterface;
      if ( !AddressOnInterface
        || *(_DWORD *)(AddressOnInterface + 24) != 1
        || (CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, *v3)) == 0LL )
      {
        v9 = -1073741275;
LABEL_16:
        if ( v8 )
          IppDereferenceInterface((PVOID)v8);
        if ( v5 )
          IppDereferenceLocalAddress(v5);
        return v9;
      }
      ScopeId = IppGetScopeId((unsigned int *)v8, (__int64)(v3 + 4));
      v14 = IppFindOrCreatePath(
              (__int64)CompartmentById,
              (IN6_ADDR *)v3 + 1,
              ScopeId,
              (size_t)v8,
              v5,
              v17,
              v18,
              v19,
              0LL,
              &v20);
      v2 = v20;
      v9 = v14;
      if ( v14 >= 0 )
        v9 = IppAddOrRemoveBandwidthListeners(v20, v20 + 192, *v21, v21[1]);
    }
    else
    {
      v9 = -1073741811;
    }
    if ( v2 )
      IppDereferencePath(v2);
LABEL_14:
    if ( CompartmentById )
      IppDereferenceCompartment((__int64)CompartmentById);
    goto LABEL_16;
  }
  if ( v6 == 3 )
    return 3221225474LL;
  if ( v6 != 4 )
  {
    if ( v6 > 5 && v6 <= 7 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u )
    return 3221225474LL;
  if ( !*v3 )
    NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
  result = (__int64)IppFindCompartmentById((__int64)&Ipv4Global, *v3);
  CompartmentById = (volatile signed __int32 *)result;
  if ( result )
  {
    if ( *(_DWORD *)(a1 + 24) < 0x10u || (v8 = IppFindInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)v3 + 1)) != 0LL )
    {
      v16 = *(_DWORD *)(a1 + 24);
      if ( v16 >= 0x14 )
        v4 = v3 + 4;
      if ( v16 < 0x18 || (v5 = IppFindAddressOnInterface(v8, v3 + 5)) != 0 )
        IppFlushPaths(CompartmentById, v8, v4, v5);
    }
    goto LABEL_14;
  }
  return result;
}

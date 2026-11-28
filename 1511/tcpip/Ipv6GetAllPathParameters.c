/*
 * XREFs of Ipv6GetAllPathParameters @ 0x1C00B4910
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     IppFillPathRod @ 0x1C00B4A34 (IppFillPathRod.c)
 *     IppFindPath @ 0x1C00B4E6C (IppFindPath.c)
 *     IppFindAddressOnInterface @ 0x1C00B4F60 (IppFindAddressOnInterface.c)
 */

__int64 __fastcall Ipv6GetAllPathParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r14
  unsigned int *v3; // rbx
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int *v6; // rsi
  __int64 AddressOnInterface; // rax
  __int64 v8; // rbp
  volatile signed __int32 *CompartmentById; // r15
  int ScopeId; // eax
  __int64 Path; // rax
  int v12; // ecx
  int v13; // ebx
  unsigned int v15; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(unsigned int **)(a1 + 16);
  if ( v1 )
  {
    v15 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v15;
  }
  else
  {
    InterfaceByLuid = IppFindInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)v3 + 1);
    v6 = (unsigned int *)InterfaceByLuid;
    if ( InterfaceByLuid )
    {
      AddressOnInterface = IppFindAddressOnInterface(InterfaceByLuid, v3 + 8);
      v8 = AddressOnInterface;
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1
          && (CompartmentById = IppFindCompartmentById((__int64)&Ipv6Global, *v3)) != 0LL )
        {
          ScopeId = IppGetScopeId(v6, (__int64)(v3 + 4));
          Path = IppFindPath((_DWORD)CompartmentById, 0, (int)v3 + 16, ScopeId, (__int64)v6, v8);
          v12 = 0;
          v2 = Path;
          if ( !Path )
            v12 = -1073741275;
          v13 = v12;
          IppDereferenceCompartment((__int64)CompartmentById);
        }
        else
        {
          v13 = -1073741275;
        }
        IppDereferenceLocalAddress(v8);
      }
      else
      {
        v13 = -1073741275;
      }
      IppDereferenceInterface(v6);
      if ( v13 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
          IppFillPathRod(*((unsigned __int16 *)off_1C01B1210 + 3));
        *(_DWORD *)(a1 + 48) = 0;
        *(_DWORD *)(a1 + 80) = 0;
        IppDereferencePath(v2);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v13;
  }
}

/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x1C015EACC
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x1C01FF408 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppCanonicalizeScopeId @ 0x1C0020650 (IppCanonicalizeScopeId.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppFindAddressInScope @ 0x1C00AEDB8 (IppFindAddressInScope.c)
 *     IppFindPath @ 0x1C00BC3B4 (IppFindPath.c)
 */

int *__fastcall IpInvalidatePathCachedInformation(
        char a1,
        __int64 a2,
        const IN6_ADDR *a3,
        unsigned int a4,
        const IN6_ADDR *a5,
        unsigned int a6)
{
  int *result; // rax
  int *v8; // rbx
  __int64 AddressInScope; // rax
  __int64 v10; // rdi
  unsigned int v11; // r9d
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  int v14; // r9d
  int v15; // r10d
  __int64 Path; // rax
  unsigned int v17; // [rsp+68h] [rbp+20h] BYREF

  v17 = a4;
  result = &Ipv4Global;
  if ( a1 )
    result = &Ipv6Global;
  if ( *(_BYTE *)result )
  {
    result = (int *)IppFindCompartmentById((__int64)result, 0);
    v8 = result;
    if ( result )
    {
      if ( IppCanonicalizeScopeId(result, a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId(v8, a3, (int *)&v17) )
        {
          AddressInScope = IppFindAddressInScope((__int64)v8, v17, (__int64)a3);
          v10 = AddressInScope;
          if ( AddressInScope )
          {
            if ( *(_DWORD *)(AddressInScope + 24) == 1 )
            {
              v11 = a6;
              v12 = a6 >> 28;
              if ( (a6 >> 28 == 5 || v12 == 2) && (a6 & 0xFFFFFFF) == 0 )
              {
                InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(*(unsigned int **)(AddressInScope + 8), v12);
                v11 = v15 & (v14 ^ InterfaceScopeZoneInline) ^ v14;
                a6 = v11;
              }
              Path = IppFindPath((__int64)v8, 0LL, (__int64)a5, v11, *(_QWORD *)(v10 + 8), v10);
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)(Path + 28));
                IppDereferencePath(Path);
              }
            }
            IppDereferenceLocalAddress(v10);
          }
        }
      }
      return (int *)IppDereferenceCompartment(v8);
    }
  }
  return result;
}

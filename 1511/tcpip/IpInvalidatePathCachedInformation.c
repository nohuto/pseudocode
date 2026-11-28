/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x1C0154BD0
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x1C01EE318 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0068F14 (IppCanonicalizeScopeId.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007AEDC (IppGetInterfaceScopeZoneInline.c)
 *     IppFindAddressInScope @ 0x1C007CAE4 (IppFindAddressInScope.c)
 *     IppFindPath @ 0x1C00B4E6C (IppFindPath.c)
 */

int *__fastcall IpInvalidatePathCachedInformation(
        char a1,
        __int64 a2,
        const IN6_ADDR *a3,
        int a4,
        const IN6_ADDR *a5,
        unsigned int a6)
{
  int *result; // rax
  int *v8; // rbx
  __int64 AddressInScope; // rax
  _LIST_ENTRY *v10; // rdi
  unsigned int v11; // r9d
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  int v14; // r9d
  int v15; // r8d
  _LIST_ENTRY **Path; // rax
  int v17; // [rsp+68h] [rbp+20h] BYREF

  v17 = a4;
  result = &Ipv4Global;
  if ( a1 )
    result = &Ipv6Global;
  if ( *(_BYTE *)result )
  {
    result = (int *)IppFindCompartmentById((__int64)result, 0LL);
    v8 = result;
    if ( result )
    {
      if ( IppCanonicalizeScopeId(result, a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId(v8, a3, &v17) )
        {
          AddressInScope = IppFindAddressInScope();
          v10 = (_LIST_ENTRY *)AddressInScope;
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
              Path = IppFindPath((__int64)v8, 0LL, a5, v11, v10->Blink, v10);
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)Path + 7);
                IppDereferencePath((__int64)Path);
              }
            }
            IppDereferenceLocalAddress((__int64)v10);
          }
        }
      }
      return (int *)IppDereferenceCompartment((__int64)v8);
    }
  }
  return result;
}

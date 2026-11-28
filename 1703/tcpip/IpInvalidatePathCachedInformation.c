/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x1C01606D0
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x1C0212F54 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppCanonicalizeScopeId @ 0x1C0051874 (IppCanonicalizeScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindAddressInScopeEx @ 0x1C0092038 (IppFindAddressInScopeEx.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C0161A44 (IppFindPath.c)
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
  int *v8; // rsi
  __int64 AddressInScope; // rax
  __int64 v10; // rdi
  int v11; // r9d
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  int v14; // r9d
  int v15; // r10d
  __int64 Path; // rax
  __int64 v17; // rbx
  bool v18; // zf
  _DWORD *v19; // rax
  unsigned int v20; // ecx
  _DWORD *v21; // rcx
  void *v22; // rcx
  unsigned int v23; // [rsp+68h] [rbp+20h] BYREF

  v23 = a4;
  result = &Ipv4Global;
  if ( a1 )
    result = &Ipv6Global;
  if ( *(_BYTE *)result )
  {
    result = (int *)IppFindCompartmentById((__int64)result, 0);
    v8 = result;
    if ( result )
    {
      if ( IppCanonicalizeScopeId(result, a5, &a6) )
      {
        if ( IppCanonicalizeScopeId(v8, a3, &v23) )
        {
          AddressInScope = IppFindAddressInScopeEx((__int64)v8, v23, (__int64)a3);
          v10 = AddressInScope;
          if ( AddressInScope )
          {
            if ( *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
            {
              IppDereferenceLocalAddress(AddressInScope);
              v10 = 0LL;
            }
            if ( v10 )
            {
              if ( *(_DWORD *)(v10 + 24) == 1 )
              {
                v11 = a6;
                v12 = a6 >> 28;
                if ( (a6 >> 28 == 5 || v12 == 2) && (a6 & 0xFFFFFFF) == 0 )
                {
                  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(*(unsigned int **)(v10 + 8), v12);
                  v11 = v15 & (v14 ^ InterfaceScopeZoneInline) ^ v14;
                  a6 = v11;
                }
                Path = IppFindPath((_DWORD)v8, 0, (_DWORD)a5, v11, *(_QWORD *)(v10 + 8), v10);
                v17 = Path;
                if ( Path )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(Path + 28));
                  v18 = *(_DWORD *)(Path + 136) == 0;
                  *(_DWORD *)(Path + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                  if ( v18 )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Path + 136), 0xFFFFFFFF) == 1 )
                  {
                    v19 = *(_DWORD **)(Path + 216);
                    if ( v19 )
                    {
                      v20 = *(_DWORD *)(v17 + 208);
                      if ( v20 )
                      {
                        if ( !*(_BYTE *)(v17 + 128) && !v19[29] && v20 > v19[30] )
                          --v19[33];
                        --*(_DWORD *)(*(_QWORD *)(v17 + 216) + 124LL);
                      }
                      IppDereferenceRoute(*(_QWORD *)(v17 + 216));
                      *(_QWORD *)(v17 + 216) = 0LL;
                    }
                    v21 = *(_DWORD **)(v17 + 224);
                    if ( v21 )
                    {
                      if ( *v21 == 1634496585 )
                      {
                        IppDereferenceLocalAddress((__int64)v21);
                      }
                      else if ( *v21 == 1701736521 )
                      {
                        IppDereferenceNeighbor((__int64)v21);
                      }
                      *(_QWORD *)(v17 + 224) = 0LL;
                    }
                    if ( *(_QWORD *)v17 )
                      IppDereferenceLocalAddress(*(_QWORD *)v17);
                    v22 = *(void **)(v17 + 232);
                    if ( v22 )
                      ExFreePoolWithTag(v22, 0x676E7049u);
                    FsbFree(v17);
                  }
                }
              }
              IppDereferenceLocalAddress(v10);
            }
          }
        }
      }
      return (int *)IppDereferenceCompartment(v8);
    }
  }
  return result;
}

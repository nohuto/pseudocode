/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C016BFE0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppAllocateIcmpError @ 0x1C001C978 (IppAllocateIcmpError.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     IppFindNextHopAndSource @ 0x1C00933B4 (IppFindNextHopAndSource.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C016696C (IppRateLimitIcmpOnInterface.c)
 */

char __fastcall IpIpsProviderSendIcmpError(__int64 a1, unsigned int a2, int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r14
  unsigned int *v11; // rdi
  __int64 CompartmentById; // rax
  void *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  PVOID v17; // rax
  __int64 v18; // rdx
  int ScopeId; // eax
  ULONG v20; // eax
  ULONG v21; // r15d
  ULONG Priority; // [rsp+28h] [rbp-D8h]
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27[28]; // [rsp+70h] [rbp-90h] BYREF
  PVOID v28; // [rsp+180h] [rbp+80h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  memset(v27, 0, 0xD8uLL);
  CompartmentById = IppFindCompartmentById(v7, a2);
  v13 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    CompartmentById = (__int64)IppFindInterfaceByIndex(CompartmentById, a3);
    v11 = (unsigned int *)CompartmentById;
    if ( CompartmentById )
    {
      LOBYTE(CompartmentById) = IppRateLimitIcmpOnInterface(CompartmentById);
      if ( !(_BYTE)CompartmentById )
      {
        v14 = *(_QWORD *)(a4 + 8);
        LOBYTE(v27[26]) = a5;
        BYTE1(v27[26]) = a6;
        HIDWORD(v27[26]) = a7;
        v15 = *(_QWORD *)(v14 + 8);
        v16 = *(_QWORD *)(v15 + 8);
        if ( (int *)v7 == &Ipv4Global )
        {
          v17 = (*(_BYTE *)(v16 + 10) & 5) != 0
              ? *(PVOID *)(v16 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = *(unsigned int *)(v15 + 16) + 12LL;
        }
        else
        {
          v17 = (*(_BYTE *)(v16 + 10) & 5) != 0
              ? *(PVOID *)(v16 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = *(unsigned int *)(v15 + 16) + 8LL;
        }
        v27[19] = (__int64)v17 + v18;
        ScopeId = IppGetScopeId(v11, (__int64)v17 + v18);
        LODWORD(CompartmentById) = IppFindNextHopAndSource(
                                     *(_QWORD *)v11,
                                     v11,
                                     (IN6_ADDR *)v27[19],
                                     ScopeId,
                                     0LL,
                                     Priority,
                                     &v24,
                                     (__int64)&v25,
                                     0LL,
                                     &v28);
        if ( (int)CompartmentById >= 0 )
        {
          v27[5] = v24;
          v27[15] = v25;
          v20 = *(_DWORD *)(v7 + 17576);
          if ( *(_DWORD *)(v15 + 24) < v20 )
            v20 = *(_DWORD *)(v15 + 24);
          v21 = v20;
          LODWORD(CompartmentById) = IppAllocateIcmpError(
                                       v27,
                                       &v28,
                                       (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24,
                                       v20);
          if ( (int)CompartmentById >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v15 + 32), *(unsigned int *)(v15 + 40), v28, v21, v26);
            LOBYTE(CompartmentById) = IppSendControl(0, v7, (__int64)v27);
          }
        }
      }
    }
  }
  if ( v27[5] )
  {
    LODWORD(CompartmentById) = *(_DWORD *)v27[5];
    if ( *(_DWORD *)v27[5] == 1634496585 )
    {
      LOBYTE(CompartmentById) = IppDereferenceLocalAddress(v27[5]);
    }
    else if ( (_DWORD)CompartmentById == 1701736521 )
    {
      LOBYTE(CompartmentById) = IppDereferenceNeighbor(v27[5]);
    }
  }
  if ( v27[15] )
    LOBYTE(CompartmentById) = IppDereferenceLocalAddress(v27[15]);
  if ( v13 )
    LOBYTE(CompartmentById) = IppDereferenceCompartment(v13);
  if ( v11 )
    LOBYTE(CompartmentById) = IppDereferenceInterface(v11);
  return CompartmentById;
}

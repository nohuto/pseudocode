/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C015F8F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C002B0A4 (IppSendControl.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppFindNextHopAndSource @ 0x1C01555DC (IppFindNextHopAndSource.c)
 *     IppAllocateIcmpError @ 0x1C015AE78 (IppAllocateIcmpError.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C015AF40 (IppRateLimitIcmpOnInterface.c)
 */

char __fastcall IpIpsProviderSendIcmpError(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        char a6,
        int a7)
{
  __int64 v7; // r14
  unsigned int *v9; // rdi
  __int64 CompartmentById; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  PVOID v16; // rax
  __int64 v17; // rdx
  unsigned int ScopeId; // eax
  ULONG v19; // eax
  ULONG v20; // r15d
  __int64 Priority; // [rsp+28h] [rbp-D8h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26[28]; // [rsp+70h] [rbp-90h] BYREF
  PVOID v27; // [rsp+180h] [rbp+80h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v9 = 0LL;
  memset(v26, 0, 216);
  CompartmentById = (__int64)IppFindCompartmentById(v7, a2);
  v12 = CompartmentById;
  if ( CompartmentById )
  {
    CompartmentById = IppFindInterfaceByIndex(CompartmentById, a3);
    v9 = (unsigned int *)CompartmentById;
    if ( CompartmentById )
    {
      LOBYTE(CompartmentById) = IppRateLimitIcmpOnInterface(CompartmentById);
      if ( !(_BYTE)CompartmentById )
      {
        v13 = *(_QWORD *)(a4 + 8);
        LOBYTE(v26[26]) = a5;
        BYTE1(v26[26]) = a6;
        HIDWORD(v26[26]) = a7;
        v14 = *(_QWORD *)(v13 + 8);
        v15 = *(_QWORD *)(v14 + 8);
        if ( (int *)v7 == &Ipv4Global )
        {
          v16 = (*(_BYTE *)(v15 + 10) & 5) != 0
              ? *(PVOID *)(v15 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
          v17 = *(unsigned int *)(v14 + 16) + 12LL;
        }
        else
        {
          v16 = (*(_BYTE *)(v15 + 10) & 5) != 0
              ? *(PVOID *)(v15 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
          v17 = *(unsigned int *)(v14 + 16) + 8LL;
        }
        v26[19] = (__int64)v16 + v17;
        ScopeId = IppGetScopeId(v9, (__int64)v16 + v17);
        LODWORD(CompartmentById) = IppFindNextHopAndSource(
                                     *(_QWORD *)v9,
                                     (__int64)v9,
                                     (IN6_ADDR *)v26[19],
                                     ScopeId,
                                     0LL,
                                     Priority,
                                     &v24,
                                     &v23,
                                     0LL,
                                     &v27);
        if ( (int)CompartmentById >= 0 )
        {
          v26[5] = v24;
          v26[15] = v23;
          v19 = *(_DWORD *)(v7 + 68);
          if ( *(_DWORD *)(v14 + 24) < v19 )
            v19 = *(_DWORD *)(v14 + 24);
          v20 = v19;
          LODWORD(CompartmentById) = IppAllocateIcmpError(
                                       v26,
                                       &v27,
                                       (unsigned int)*(unsigned __int16 *)(v7 + 42) + 24,
                                       v19);
          if ( (int)CompartmentById >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v14 + 32), *(unsigned int *)(v14 + 40), v27, v20, v25);
            LOBYTE(CompartmentById) = IppSendControl(0, v7, (__int64)v26);
          }
        }
      }
    }
  }
  if ( v26[5] )
  {
    LODWORD(CompartmentById) = *(_DWORD *)v26[5];
    if ( *(_DWORD *)v26[5] == 1634496585 )
    {
      LOBYTE(CompartmentById) = IppDereferenceLocalAddress(v26[5]);
    }
    else if ( (_DWORD)CompartmentById == 1701736521 )
    {
      LOBYTE(CompartmentById) = IppDereferenceNeighbor(v26[5]);
    }
  }
  if ( v26[15] )
    LOBYTE(CompartmentById) = IppDereferenceLocalAddress(v26[15]);
  if ( v12 )
    LOBYTE(CompartmentById) = IppDereferenceCompartment(v12);
  if ( v9 )
    LOBYTE(CompartmentById) = IppDereferenceInterface(v9);
  return CompartmentById;
}

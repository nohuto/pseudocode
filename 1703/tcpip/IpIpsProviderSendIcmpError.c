/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C0171230
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     IppAllocateIcmpError @ 0x1C0078A48 (IppAllocateIcmpError.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppFindNextHopAndSource @ 0x1C00BBF24 (IppFindNextHopAndSource.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C016B864 (IppRateLimitIcmpOnInterface.c)
 */

void __fastcall IpIpsProviderSendIcmpError(__int64 a1, int a2, int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r14
  unsigned int *v11; // rdi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v13; // rsi
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  PVOID v18; // rax
  __int64 v19; // rdx
  int ScopeId; // eax
  ULONG v21; // eax
  ULONG v22; // r15d
  __int64 Priority; // [rsp+28h] [rbp-D8h]
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27[28]; // [rsp+70h] [rbp-90h] BYREF
  PVOID v28; // [rsp+180h] [rbp+80h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  memset(v27, 0, sizeof(v27));
  CompartmentById = IppFindCompartmentById(v7, a2);
  v13 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v11 = (unsigned int *)InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      if ( !IppRateLimitIcmpOnInterface((__int64)InterfaceByIndex) )
      {
        v15 = *(_QWORD *)(a4 + 8);
        LOBYTE(v27[27]) = a5;
        BYTE1(v27[27]) = a6;
        HIDWORD(v27[27]) = a7;
        v16 = *(_QWORD *)(v15 + 8);
        v17 = *(_QWORD *)(v16 + 8);
        if ( (int *)v7 == &Ipv4Global )
        {
          v18 = (*(_BYTE *)(v17 + 10) & 5) != 0
              ? *(PVOID *)(v17 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v19 = *(unsigned int *)(v16 + 16) + 12LL;
        }
        else
        {
          v18 = (*(_BYTE *)(v17 + 10) & 5) != 0
              ? *(PVOID *)(v17 + 24)
              : MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v19 = *(unsigned int *)(v16 + 16) + 8LL;
        }
        v27[20] = (__int64)v18 + v19;
        ScopeId = IppGetScopeId(v11, (__int64)v18 + v19);
        if ( (int)IppFindNextHopAndSource(
                    *(_QWORD *)v11,
                    (__int64)v11,
                    (IN6_ADDR *)v27[20],
                    ScopeId,
                    0LL,
                    Priority,
                    &v24,
                    &v25,
                    0LL,
                    &v28) >= 0 )
        {
          v27[5] = v24;
          v27[16] = v25;
          v21 = *(_DWORD *)(v7 + 17592);
          if ( *(_DWORD *)(v16 + 24) < v21 )
            v21 = *(_DWORD *)(v16 + 24);
          v22 = v21;
          if ( (int)IppAllocateIcmpError(v27, &v28, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v21) >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v16 + 32), *(unsigned int *)(v16 + 40), v28, v22, v26);
            IppSendControl(0, v7, (__int64)v27);
          }
        }
      }
    }
  }
  if ( v27[5] )
  {
    if ( *(_DWORD *)v27[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v27[5]);
    }
    else if ( *(_DWORD *)v27[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v27[5]);
    }
  }
  if ( v27[16] )
    IppDereferenceLocalAddress(v27[16]);
  if ( v13 )
    IppDereferenceCompartment((PVOID)v13);
  if ( v11 )
    IppDereferenceInterface(v11);
}

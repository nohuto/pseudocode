/*
 * XREFs of IppCleanupMfe @ 0x1C016DF34
 * Callers:
 *     IppDereferenceMfe @ 0x1C016E6D8 (IppDereferenceMfe.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 */

void __fastcall IppCleanupMfe(_QWORD *P)
{
  void *v1; // rbp
  __int64 **v2; // rdi
  __int64 *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx

  v1 = (void *)P[6];
  v2 = (__int64 **)(P + 12);
  while ( *v2 != (__int64 *)v2 )
  {
    v4 = *v2;
    v5 = **v2;
    if ( (__int64 **)(*v2)[1] != v2 || *(__int64 **)(v5 + 8) != v4 )
      __fastfail(3u);
    *v2 = (__int64 *)v5;
    *(_QWORD *)(v5 + 8) = v2;
    v6 = v4[2];
    if ( v6 )
    {
      IppDereferenceNeighbor(v6);
      v4[2] = 0LL;
    }
    ExFreePoolWithTag(v4, 0x666D5049u);
  }
  if ( *((_DWORD *)P + 28) )
  {
    IppCompleteAndFreePacketList((_QWORD *)P[15], 0);
    *((_DWORD *)P + 34) = 0;
  }
  ExFreePoolWithTag(P, 0x666D5049u);
  if ( v1 )
    IppDereferenceCompartment(v1);
}

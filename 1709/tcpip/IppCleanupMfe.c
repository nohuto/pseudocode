/*
 * XREFs of IppCleanupMfe @ 0x1C017ED4C
 * Callers:
 *     IppDereferenceMfe @ 0x1C017F538 (IppDereferenceMfe.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 */

void __fastcall IppCleanupMfe(_QWORD *P)
{
  void *v1; // rbp
  char *v2; // rdi
  _QWORD *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx

  v1 = (void *)P[6];
  v2 = (char *)(P + 12);
  while ( *(char **)v2 != v2 )
  {
    v4 = *(_QWORD **)v2;
    if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *(_QWORD *)v2 = v5;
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
    IppCompleteAndFreePacketList(P[15], 0);
    *((_DWORD *)P + 34) = 0;
  }
  ExFreePoolWithTag(P, 0x666D5049u);
  if ( v1 )
    IppDereferenceCompartment(v1);
}

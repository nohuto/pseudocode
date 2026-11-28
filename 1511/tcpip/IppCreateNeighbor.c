/*
 * XREFs of IppCreateNeighbor @ 0x1C006587C
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C0064EAC (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

_SLIST_HEADER *__fastcall IppCreateNeighbor(ULONGLONG a1)
{
  _SLIST_HEADER *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  _SLIST_HEADER *v5; // rbx

  v2 = (_SLIST_HEADER *)FsbAllocateAtDpcLevel(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 56LL));
  v5 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0xD0uLL);
    LODWORD(v5->Alignment) = 1701736521;
    v5->Region = a1;
    v5[4].Region = 0LL;
    v5[5].Alignment = 0LL;
    v5[5].Region = 0LL;
    RtlInitializeTimerWheelEntry(0LL, (char *)&v5[4].HeaderX64 + 8, 0LL, 0LL);
    InitializeSListHead(v5 + 7);
    InitializeSListHead(v5 + 8);
    v5[12].Alignment = (ULONGLONG)&v5[11].Region;
    v5[11].Region = (ULONGLONG)&v5[11].Region;
    LODWORD(v5[4].Alignment) = 7;
  }
  else if ( dword_1C01B8064 == 1
         && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0)
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    Template_z(v3, &TCPIP_MEMORY_FAILURES, v4, L"neighbor (IPNG)");
  }
  return v5;
}

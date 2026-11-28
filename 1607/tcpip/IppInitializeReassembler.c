/*
 * XREFs of IppInitializeReassembler @ 0x1C009EB2C
 * Callers:
 *     Ipv6pStartNextHeaderProcessor @ 0x1C009A340 (Ipv6pStartNextHeaderProcessor.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C009A8D0 (Ipv4pStartNextHeaderProcessor.c)
 * Callees:
 *     TtCreateTable @ 0x1C00A1444 (TtCreateTable.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

__int64 __fastcall IppInitializeReassembler(PKSPIN_LOCK SpinLock)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbp
  unsigned __int64 v3; // rdi
  __int64 Table; // rax
  int v5; // eax
  TraceLoggingHProvider v7; // rcx
  __int64 v8; // rdx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 1);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->TableSize;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return 3221225626LL;
    }
    v8 = 10LL;
    goto LABEL_9;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    RtlDeleteHashTable(v1);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return 3221225626LL;
    }
    v8 = 11LL;
    goto LABEL_9;
  }
  Table = TtCreateTable((unsigned int)v3, 120LL, 0LL);
  SpinLock[11] = Table;
  if ( Table )
  {
    KeInitializeSpinLock(SpinLock);
    KeInitializeSpinLock(SpinLock + 12);
    v5 = IppDefaultMemoryLimitOfBuffers;
    SpinLock[14] = 0LL;
    *((_DWORD *)SpinLock + 27) = v5;
    *((_WORD *)SpinLock + 60) = 32;
    return 0LL;
  }
  RtlDeleteHashTable(v1);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6));
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v8 = 12LL;
LABEL_9:
    WPP_SF_(*((_QWORD *)v7 + 3), v8, &WPP_cdd2b7b660183e1673e04a612f6ec01d_Traceguids);
  }
  return 3221225626LL;
}

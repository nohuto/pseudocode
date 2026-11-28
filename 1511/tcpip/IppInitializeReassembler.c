/*
 * XREFs of IppInitializeReassembler @ 0x1C00A371C
 * Callers:
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00A3020 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00A32F0 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     TtCreateTable @ 0x1C0085CD0 (TtCreateTable.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

__int64 __fastcall IppInitializeReassembler(PKSPIN_LOCK SpinLock)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbp
  unsigned __int64 v3; // rdi
  char *Table; // rax
  TraceLoggingHProvider v6; // rcx
  __int64 v7; // rdx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 1);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->TableSize;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return 3221225626LL;
    }
    v7 = 10LL;
    goto LABEL_9;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    RtlDeleteHashTable(v1);
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return 3221225626LL;
    }
    v7 = 11LL;
    goto LABEL_9;
  }
  Table = TtCreateTable(v3, 120, 0);
  SpinLock[11] = (KSPIN_LOCK)Table;
  if ( Table )
  {
    KeInitializeSpinLock(SpinLock);
    KeInitializeSpinLock(SpinLock + 12);
    *((_DWORD *)SpinLock + 27) = IppDefaultMemoryLimitOfBuffers;
    return 0LL;
  }
  RtlDeleteHashTable(v1);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6));
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v7 = 12LL;
LABEL_9:
    WPP_SF_(*((_QWORD *)v6 + 3), v7, &WPP_d1ea316e80fe8a89e34e24e6c8e04525_Traceguids);
  }
  return 3221225626LL;
}

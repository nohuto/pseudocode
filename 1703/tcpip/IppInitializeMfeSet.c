/*
 * XREFs of IppInitializeMfeSet @ 0x1C0099A94
 * Callers:
 *     IppCreateCompartment @ 0x1C0099738 (IppCreateCompartment.c)
 * Callees:
 *     TtCreateTable @ 0x1C008E22C (TtCreateTable.c)
 *     IppInitializeLockedHashTable @ 0x1C009AB08 (IppInitializeLockedHashTable.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppInitializeMfeSet(_QWORD *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v5; // rbx
  char *Table; // rax
  int locked; // edi
  __int64 result; // rax

  v2 = MEMORY[0xFFFFF78000000008];
  *a1 = 0LL;
  v3 = v2 / 0x2710;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x666D5049u);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x30uLL);
  Table = TtCreateTable(v3 / 0x1F4, 128, 0);
  v5[4] = Table;
  if ( Table )
  {
    locked = IppInitializeLockedHashTable(v5);
    if ( locked >= 0 )
    {
      *((_DWORD *)v5 + 11) = 0;
      *((_DWORD *)v5 + 10) = IppDefaultMemoryLimitOfBuffers;
      result = 0LL;
      *a1 = v5;
      return result;
    }
  }
  else
  {
    locked = -1073741670;
  }
  ExFreePoolWithTag(v5, 0x666D5049u);
  return (unsigned int)locked;
}

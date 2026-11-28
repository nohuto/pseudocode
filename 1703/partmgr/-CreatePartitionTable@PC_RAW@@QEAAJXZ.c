/*
 * XREFs of ?CreatePartitionTable@PC_RAW@@QEAAJXZ @ 0x1C000D7A4
 * Callers:
 *     ?CreatePartitionTable@PC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00073D8 (-CreatePartitionTable@PC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 * Callees:
 *     ?WriteSectors@PC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0007330 (-WriteSectors@PC_DISK@@QEAAJK_KPEAX@Z.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PC_RAW::CreatePartitionTable(PC_DISK **this)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *((_QWORD *)*this + 6);
  memset((void *)(v2 + 446), 0, 0x40uLL);
  *(_DWORD *)(v2 + 440) = 0;
  *(_WORD *)(v2 + 510) = 0;
  result = PC_DISK::WriteSectors(*this, 1, 0LL, 0LL);
  if ( (int)result >= 0 && *((_DWORD *)*this + 11) == 1 )
  {
    memset(*((void **)*this + 6), 0, 1 << *((_DWORD *)*this + 10));
    result = PC_DISK::WriteSectors(*this, 1, 1LL, 0LL);
    if ( (int)result >= 0 )
      return PC_DISK::WriteSectors(*this, 1, *((_QWORD *)*this + 4) - 1LL, 0LL);
  }
  return result;
}

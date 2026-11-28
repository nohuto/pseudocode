/*
 * XREFs of TxfInsertViewIsoEntry @ 0x1C01F0D48
 * Callers:
 *     TxfInsertReparseIsoEntry @ 0x1C01F0C80 (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 */

_DWORD *__fastcall TxfInsertViewIsoEntry(
        __int64 a1,
        _RTL_AVL_TABLE *a2,
        void *a3,
        __int64 a4,
        int a5,
        BOOLEAN *NewElement)
{
  _DWORD *inserted; // rax
  _DWORD *v9; // rbx
  _WORD *v10; // rax
  _WORD *v11; // rcx
  int v12; // eax

  inserted = RtlInsertElementGenericTableAvl(a2, a3, 0x1Cu, NewElement);
  v9 = inserted;
  if ( *NewElement || !a5 )
  {
    v10 = NtfsAddStructToRollbackList(a1, 1832, (__int64)inserted, 1);
    v11 = v10;
    if ( *NewElement )
    {
      *((_DWORD *)v10 + 1) |= 1u;
      *((_QWORD *)v10 + 5) = a2;
    }
    else
    {
      v12 = *((_DWORD *)v10 + 1);
      if ( (v12 & 2) == 0 )
      {
        *((_DWORD *)v11 + 1) = v12 | 2;
        *((_DWORD *)v11 + 8) = *v9;
      }
    }
  }
  return v9;
}
